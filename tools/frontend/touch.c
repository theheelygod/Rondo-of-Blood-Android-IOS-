#include "touch.h"
#include <math.h>
#include <string.h>
#include "pce/pce.h"
#include "theme.h"

enum { MAX_FINGERS = 12, BUTTON_COUNT = 8 };
typedef struct { SDL_FingerID id; float x, y; bool down; } Finger;
typedef struct { float x, y, r; uint8_t mask; const char *label; } Button;
static Finger fingers[MAX_FINGERS];
static Button buttons[BUTTON_COUNT];
static SDL_FRect menu_box;
static SDL_Renderer *renderer;
static bool menu_edge, active;

void touch_init(void) {
    memset(fingers, 0, sizeof fingers);
    menu_edge = active = false;
    renderer = NULL;
}

static bool inside(float x, float y, const Button *b) {
    float dx = x-b->x, dy = y-b->y;
    return dx*dx+dy*dy <= b->r*b->r;
}

/* One renderer-space layout for drawing AND touch hit testing. */
void touch_layout(SDL_Renderer *r, float scale, bool enabled) {
    if (!enabled) { touch_init(); return; }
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
    float ar=rad*1.12f;
    float ax=right-margin-ar, ay=bottom-margin-ar;
    buttons[4]=(Button){ax-ar*1.70f,ay,ar,PAD_II,"II"};
    buttons[5]=(Button){ax,ay-ar*1.70f,ar,PAD_I,"I"};
    float sr=rad*.80f, mid=(left+right)*.5f;
    buttons[6]=(Button){mid-sr*1.20f,bottom-margin-sr,sr,PAD_SELECT,"SEL"};
    buttons[7]=(Button){mid+sr*1.20f,bottom-margin-sr,sr,PAD_RUN,"RUN"};
    float mw=SDL_min(sw*.22f,rad*3.2f), mh=rad*1.55f;
    menu_box=(SDL_FRect){right-margin-mw,top+margin,mw,mh};
}

void touch_event(const SDL_Event *e) {
    if (!active || !renderer) return;
    if (e->type==SDL_EVENT_WINDOW_FOCUS_LOST || e->type==SDL_EVENT_WILL_ENTER_BACKGROUND) {
        memset(fingers,0,sizeof fingers); menu_edge=false; return;
    }
    if(e->type!=SDL_EVENT_FINGER_DOWN && e->type!=SDL_EVENT_FINGER_MOTION &&
       e->type!=SDL_EVENT_FINGER_UP && e->type!=SDL_EVENT_FINGER_CANCELED) return;
    SDL_FingerID id=e->tfinger.fingerID;
    int free_slot=-1,slot=-1;
    for(int i=0;i<MAX_FINGERS;i++) {
        if(fingers[i].down && fingers[i].id==id) slot=i;
        if(!fingers[i].down && free_slot<0) free_slot=i;
    }
    if(slot<0) slot=free_slot;
    if(slot<0) return;
    bool down=e->type==SDL_EVENT_FINGER_DOWN || e->type==SDL_EVENT_FINGER_MOTION;
    if (!down) { fingers[slot].down=false; return; }
    SDL_Event converted=*e;
    if (!SDL_ConvertEventToRenderCoordinates(renderer,&converted)) return;
    float x=converted.tfinger.x,y=converted.tfinger.y;
    fingers[slot]=(Finger){id,x,y,true};
    if(e->type==SDL_EVENT_FINGER_DOWN && x>=menu_box.x && x<=menu_box.x+menu_box.w &&
       y>=menu_box.y && y<=menu_box.y+menu_box.h) menu_edge=true;
}

uint8_t touch_pad(void) {
    uint8_t pad=0;
    if(!active) return 0;
    for(int f=0;f<MAX_FINGERS;f++) if(fingers[f].down)
        for(int b=0;b<BUTTON_COUNT;b++) if(inside(fingers[f].x,fingers[f].y,&buttons[b]))
            pad|=buttons[b].mask;
    return pad;
}
bool touch_menu_pressed(void) { bool p=menu_edge; menu_edge=false; return p; }

/* Reuse the project's geometry-rendered font instead of SDL debug text, which
 * was visibly offset on the Retina build. Center and fit every label. */
static void label(SDL_Renderer *r, const char *s, float x, float y, float px, float maxw) {
    px=th_fit(r,TH_FONT_UI,px,s,maxw,0);
    th_text(r,TH_FONT_UI,px,x,y,(SDL_Color){255,235,190,255},s,.5f,.5f,0,TH_NONE);
}

void touch_draw(SDL_Renderer *r,float scale) {
    touch_layout(r,scale,true);
    if(!active) return;
    SDL_SetRenderDrawBlendMode(r,SDL_BLENDMODE_BLEND);
    uint8_t held=touch_pad();
    for(int i=0;i<BUTTON_COUNT;i++) {
        const Button *b=&buttons[i];
        bool down=(held&b->mask)!=0;
        SDL_Color fill=down?(SDL_Color){142,28,34,205}:(SDL_Color){20,20,24,118};
        th_disc(r,b->x,b->y,b->r,fill,fill);
        th_arc(r,b->x,b->y,b->r,0,6.283185307f,(SDL_Color){219,177,91,220},SDL_max(1.f,b->r*.035f));
        label(r,b->label,b->x,b->y,b->r*.70f,b->r*1.55f);
    }
    SDL_SetRenderDrawColor(r,20,20,24,170);
    SDL_RenderFillRect(r,&menu_box);
    SDL_SetRenderDrawColor(r,219,177,91,235);
    SDL_RenderRect(r,&menu_box);
    label(r,"MENU",menu_box.x+menu_box.w*.5f,menu_box.y+menu_box.h*.5f,
          menu_box.h*.52f,menu_box.w*.78f);
}
