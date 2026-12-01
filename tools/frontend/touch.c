#include "touch.h"
#include <math.h>
#include <string.h>
#include "pce/pce.h"
#include "theme.h"

enum { MAX_FINGERS = 12, BUTTON_COUNT = 9 };
typedef struct { SDL_FingerID id; float x, y; bool down; } Finger;
typedef struct { float x, y, r; uint8_t mask; const char *label; } Button;
static Finger fingers[MAX_FINGERS];
static Button buttons[BUTTON_COUNT];
static SDL_FRect menu_box, skip_box, rewind_box;
static SDL_Renderer *renderer;
static bool menu_edge, skip_edge, skip_visible, active, rewind_visible, item_edge;
static unsigned char tap_frames[BUTTON_COUNT];
enum { B_CRASH=7, B_ITEM=8 };

void touch_init(void) {
    memset(fingers, 0, sizeof fingers);
    menu_edge = skip_edge = skip_visible = active = rewind_visible = item_edge = false;
    memset(tap_frames,0,sizeof tap_frames);
    renderer = NULL;
}

static bool inside(float x, float y, const Button *b) {
    float dx = x-b->x, dy = y-b->y;
    return dx*dx+dy*dy <= b->r*b->r;
}

/* One renderer-space layout for drawing AND touch hit testing. */
void touch_layout(SDL_Renderer *r, float scale, bool enabled) {
    if (!enabled) { touch_init(); return; }
    SDL_SetRenderLogicalPresentation(r,0,0,SDL_LOGICAL_PRESENTATION_DISABLED);
    SDL_SetRenderViewport(r,NULL);
    SDL_SetRenderScale(r,1.f,1.f);
    SDL_Rect safe;
    int w=0,h=0;
    if (!SDL_GetRenderOutputSize(r,&w,&h) || w<=0 || h<=0) {
        touch_init(); return;
    }
    if (!SDL_GetRenderSafeArea(r,&safe) || safe.w<=0 || safe.h<=0)
        safe=(SDL_Rect){0,0,w,h};
    renderer=r; active=true;
    float sw=(float)safe.w, sh=(float)safe.h;
    float left=(float)safe.x, top=(float)safe.y;
    float right=left+sw, bottom=top+sh;
    scale=SDL_clamp(scale,.65f,1.45f);
    /* Use the smaller dimension so wide and compact displays behave alike. */
    float rad=SDL_min(SDL_min(sh*.068f,sw*.045f)*scale,
                     SDL_min(sh*.085f,sw*.050f));
    float margin=SDL_min(sw,sh)*.028f, step=rad*2.08f;
    float x=left+margin+rad+step, y=bottom-margin-rad-step;
    buttons[0]=(Button){x,y-step,rad,PAD_UP,"UP"};
    buttons[1]=(Button){x,y+step,rad,PAD_DOWN,"DN"};
    buttons[2]=(Button){x-step,y,rad,PAD_LEFT,"LT"};
    buttons[3]=(Button){x+step,y,rad,PAD_RIGHT,"RT"};
    float ar=rad*1.12f, spacing=ar*2.16f;
    float ax=right-margin-ar, ay=bottom-margin-ar;
    buttons[4]=(Button){ax-spacing,ay,ar,PAD_II,"ATTACK"};
    buttons[5]=(Button){ax,ay,ar,PAD_I,"JUMP"};
    float sr=rad*.95f, mid=(left+right)*.5f;
    buttons[6]=(Button){mid,bottom-margin-sr,sr,PAD_RUN,"PAUSE"};
    buttons[B_CRASH]=(Button){ax,ay-spacing,ar,PAD_SELECT,"CRASH"};
    buttons[B_ITEM]=(Button){ax-spacing,ay-spacing,ar,0,"ITEM"};
    float mw=SDL_min(sw*.22f,rad*3.2f), mh=rad*1.55f;
    menu_box=(SDL_FRect){right-margin-mw,top+margin,mw,mh};
    rewind_box=(SDL_FRect){menu_box.x-margin-mw,menu_box.y,mw,mh};
    float skip_w=SDL_min(sw*.32f,rad*4.2f), skip_h=rad*1.75f;
    skip_box=(SDL_FRect){right-margin-skip_w,bottom-margin-skip_h,skip_w,skip_h};
}

void touch_set_skip_visible(bool visible) {
    if (skip_visible != visible) {
        memset(fingers,0,sizeof fingers);
        skip_edge=item_edge=false;
        memset(tap_frames,0,sizeof tap_frames);
    }
    skip_visible=visible;
}
void touch_set_rewind_visible(bool visible) { rewind_visible=visible; }
bool touch_skip_pressed(void) { bool p=skip_edge; skip_edge=false; return p; }
static bool in_rect(float x,float y,SDL_FRect b) {
    return x>=b.x && x<=b.x+b.w && y>=b.y && y<=b.y+b.h;
}

void touch_event(const SDL_Event *e) {
    if (!active || !renderer) return;
    if (e->type==SDL_EVENT_WINDOW_FOCUS_LOST || e->type==SDL_EVENT_WILL_ENTER_BACKGROUND) {
        memset(fingers,0,sizeof fingers); menu_edge=skip_edge=item_edge=false; memset(tap_frames,0,sizeof tap_frames); return;
    }
    if(e->type!=SDL_EVENT_FINGER_DOWN && e->type!=SDL_EVENT_FINGER_MOTION &&
       e->type!=SDL_EVENT_FINGER_UP && e->type!=SDL_EVENT_FINGER_CANCELED) return;
    SDL_FingerID id=e->tfinger.fingerID;
    int free_slot=-1,slot=-1;
    for(int i=0;i<MAX_FINGERS;i++) {
        if(fingers[i].down && fingers[i].id==id) slot=i;
        if(!fingers[i].down && free_slot<0) free_slot=i;
    }
    if(slot<0 && e->type!=SDL_EVENT_FINGER_DOWN) return;
    if(slot<0) slot=free_slot;
    if(slot<0) return;
    bool down=e->type==SDL_EVENT_FINGER_DOWN || e->type==SDL_EVENT_FINGER_MOTION;
    if (!down) { fingers[slot].down=false; return; }
    SDL_Event converted=*e;
    if (!SDL_ConvertEventToRenderCoordinates(renderer,&converted)) return;
    float x=converted.tfinger.x,y=converted.tfinger.y;
    if(e->type==SDL_EVENT_FINGER_DOWN) {
        if(in_rect(x,y,menu_box)) { menu_edge=true; return; }
        if(skip_visible && in_rect(x,y,skip_box)) { skip_edge=true; return; }
        if(!skip_visible) for(int b=0;b<BUTTON_COUNT;b++) if(inside(x,y,&buttons[b])) {
            if(b==B_ITEM) item_edge=true;
            else tap_frames[b]=b==B_CRASH ? 4 : 1;
        }
    }
    if(!skip_visible) {
        if(e->type==SDL_EVENT_FINGER_MOTION && !inside(fingers[slot].x,fingers[slot].y,&buttons[B_ITEM]) && inside(x,y,&buttons[B_ITEM])) item_edge=true;
        fingers[slot]=(Finger){id,x,y,true};
    }
}

uint8_t touch_pad(void) {
    uint8_t pad=0;
    if(!active || skip_visible) return 0;
    for(int f=0;f<MAX_FINGERS;f++) if(fingers[f].down)
        for(int b=0;b<BUTTON_COUNT;b++) if(inside(fingers[f].x,fingers[f].y,&buttons[b]))
            pad|=buttons[b].mask;
    return pad;
}
uint8_t touch_take_pad(void) {
    uint8_t pad=touch_pad();
    if(active && !skip_visible) for(int b=0;b<BUTTON_COUNT;b++) if(tap_frames[b]) {
        pad|=buttons[b].mask;
        --tap_frames[b];
    }
    return pad;
}
bool touch_take_item(void) {
    bool pressed=active && !skip_visible && item_edge;
    item_edge=false;
    return pressed;
}
bool touch_rewind_held(void) {
    if(!active || skip_visible || !rewind_visible) return false;
    for(int f=0;f<MAX_FINGERS;f++) if(fingers[f].down && in_rect(fingers[f].x,fingers[f].y,rewind_box)) return true;
    return false;
}
bool touch_menu_pressed(void) { bool p=menu_edge; menu_edge=false; return p; }

/* Pixel glyphs made from ordinary filled rectangles. No debug-font or
 * texture scaling state: their bounds use the exact same space as the box. */
static const char *glyph5(char c) {
    switch(c) {
    case 'M': return "10001110111010110101100011000110001";
    case 'E': return "11111100001000011110100001000011111";
    case 'N': return "10001110011010110011100011000110001";
    case 'U': return "10001100011000110001100011000101110";
    case 'P': return "11110100011000111110100001000010000";
    case 'D': return "11110100011000110001100011000111110";
    case 'L': return "10000100001000010000100001000011111";
    case 'T': return "11111001000010000100001000010000100";
    case 'R': return "11110100011000111110101001001010001";
    case 'I': return "11111001000010000100001000010011111";
    case 'K': return "10001100101010011000101001001010001";
    case 'S': return "01111100001000001110000010000111110";
    case 'A': return "01110100011000111111100011000110001";
    case 'C': return "01111100001000010000100001000001111";
    case 'H': return "10001100011000111111100011000110001";
    case 'J': return "00111000100001000010000101001001100";
    case 'W': return "10001100011000110101101011101110001";
    default: return "00000000000000000000000000000000000";
    }
}
static void label(SDL_Renderer *r,const char *s,float x,float y,float px,float maxw) {
    size_t n=strlen(s); if(!n) return;
    float cells=(float)(6*n-1), unit=SDL_min(px/7.f,maxw/cells);
    if(unit<=0) return;
    float left=x-cells*unit*.5f, top=y-7.f*unit*.5f;
    /* Geometry uses the same renderer path as th_disc/th_arc. Do not use
     * SDL_RenderDebugText or change renderer scale for the labels. */
    const SDL_FColor color={1.f,235.f/255.f,190.f/255.f,1.f};
    for(size_t i=0;i<n;i++) {
        const char *g=glyph5(s[i]);
        for(int row=0;row<7;row++) for(int col=0;col<5;col++)
            if(g[row*5+col]=='1') {
                SDL_FRect q={left+(6.f*(float)i+col)*unit,top+row*unit,unit,unit};
                SDL_Vertex verts[4]={
                    {{q.x,q.y},color,{0,0}},
                    {{q.x+q.w,q.y},color,{0,0}},
                    {{q.x+q.w,q.y+q.h},color,{0,0}},
                    {{q.x,q.y+q.h},color,{0,0}}};
                const int idx[6]={0,1,2,0,2,3};
                SDL_RenderGeometry(r,NULL,verts,4,idx,6);
            }
    }
}

static void draw_box(SDL_Renderer *r,SDL_FRect b,const char *name) {
    th_rect_v(r,b.x,b.y,b.x+b.w,b.y+b.h,
              (SDL_Color){20,20,24,190},(SDL_Color){20,20,24,190});
    const SDL_Color edge={219,177,91,235};
    const float x=b.x,y=b.y,w=b.w,h=b.h;
    const float t=SDL_max(1.f,h*.025f);
    th_rect_v(r,x,y,x+w,y+t,edge,edge);
    th_rect_v(r,x,y+h-t,x+w,y+h,edge,edge);
    th_rect_v(r,x,y+t,x+t,y+h-t,edge,edge);
    th_rect_v(r,x+w-t,y+t,x+w,y+h-t,edge,edge);
    label(r,name,x+w*.5f,y+h*.5f,h*.52f,w*.78f);
}

void touch_draw(SDL_Renderer *r,float scale) {
    /* The video renderer may use other coordinate spaces internally. Draw
     * the entire overlay in output pixels, including its touch hit targets. */
    SDL_SetRenderLogicalPresentation(r,0,0,SDL_LOGICAL_PRESENTATION_DISABLED);
    SDL_SetRenderViewport(r,NULL);
    SDL_SetRenderScale(r,1.f,1.f);
    touch_layout(r,scale,true);
    if(!active) return;
    SDL_SetRenderDrawBlendMode(r,SDL_BLENDMODE_BLEND);
    uint8_t held=touch_pad();
    if(!skip_visible) for(int i=0;i<BUTTON_COUNT;i++) {
        const Button *b=&buttons[i];
        bool down=(held&b->mask)!=0;
        if(i==B_ITEM) for(int f=0;f<MAX_FINGERS;f++) if(fingers[f].down && inside(fingers[f].x,fingers[f].y,b)) down=true;
        SDL_Color fill=down?(SDL_Color){142,28,34,205}:(SDL_Color){20,20,24,118};
        th_disc(r,b->x,b->y,b->r,fill,fill);
        th_arc(r,b->x,b->y,b->r,0,6.283185307f,(SDL_Color){219,177,91,220},SDL_max(1.f,b->r*.035f));
        label(r,b->label,b->x,b->y,b->r*.70f,b->r*1.55f);
    }
    draw_box(r,menu_box,"MENU");
    if(!skip_visible && rewind_visible) draw_box(r,rewind_box,"REWIND");
    if(skip_visible) draw_box(r,skip_box,"SKIP");
}
