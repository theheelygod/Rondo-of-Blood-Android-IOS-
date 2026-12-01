#include "touch.h"
#include <math.h>
#include <string.h>
#include "pce/pce.h"
enum { MAX_FINGERS = 12 };
typedef struct { SDL_FingerID id; float x, y; bool down; } Finger;
static Finger fingers[MAX_FINGERS];
static bool menu_edge;
typedef struct { float x, y, r; uint8_t mask; const char *label; } Button;
static const Button buttons[] = {
 {0.13f,.70f,.060f,PAD_UP,"UP"},{.13f,.90f,.060f,PAD_DOWN,"DN"},
 {.055f,.80f,.060f,PAD_LEFT,"LT"},{.205f,.80f,.060f,PAD_RIGHT,"RT"},
 {.82f,.82f,.074f,PAD_II,"II"},{.93f,.70f,.074f,PAD_I,"I"},
 {.57f,.91f,.048f,PAD_SELECT,"SEL"},{.70f,.91f,.048f,PAD_RUN,"RUN"}};
static bool inside(float x,float y,const Button*b){float dx=x-b->x,dy=y-b->y;return dx*dx+dy*dy<=b->r*b->r;}
void touch_init(void){memset(fingers,0,sizeof fingers);menu_edge=false;}
void touch_event(const SDL_Event*e){
 if(e->type!=SDL_EVENT_FINGER_DOWN&&e->type!=SDL_EVENT_FINGER_MOTION&&e->type!=SDL_EVENT_FINGER_UP&&e->type!=SDL_EVENT_FINGER_CANCELED)return;
 SDL_FingerID id=e->tfinger.fingerID;int free_slot=-1,slot=-1;
 for(int i=0;i<MAX_FINGERS;i++){if(fingers[i].down&&fingers[i].id==id)slot=i;if(!fingers[i].down&&free_slot<0)free_slot=i;}
 if(slot<0)slot=free_slot;if(slot<0)return;
 bool down=e->type==SDL_EVENT_FINGER_DOWN||e->type==SDL_EVENT_FINGER_MOTION;
 fingers[slot]=(Finger){id,e->tfinger.x,e->tfinger.y,down};
 if(e->type==SDL_EVENT_FINGER_DOWN&&e->tfinger.x>.84f&&e->tfinger.y<.15f)menu_edge=true;
}
uint8_t touch_pad(void){uint8_t pad=0;for(int f=0;f<MAX_FINGERS;f++)if(fingers[f].down)for(size_t b=0;b<sizeof buttons/sizeof buttons[0];b++)if(inside(fingers[f].x,fingers[f].y,&buttons[b]))pad|=buttons[b].mask;return pad;}
bool touch_menu_pressed(void){bool p=menu_edge;menu_edge=false;return p;}
static void circle(SDL_Renderer*r,float cx,float cy,float radius,bool held){SDL_SetRenderDrawColor(r,held?142:20,held?28:20,held?34:24,held?205:145);for(int y=-(int)radius;y<=(int)radius;y++){float h=sqrtf(radius*radius-(float)(y*y));SDL_RenderLine(r,cx-h,cy+y,cx+h,cy+y);}SDL_SetRenderDrawColor(r,219,177,91,220);for(int a=0;a<360;a+=6){float p=a*.01745329252f,q=(a+6)*.01745329252f;SDL_RenderLine(r,cx+cosf(p)*radius,cy+sinf(p)*radius,cx+cosf(q)*radius,cy+sinf(q)*radius);}}
void touch_draw(SDL_Renderer*r,float scale){int w=0,h=0;SDL_GetRenderOutputSize(r,&w,&h);if(w<=0||h<=0)return;if(scale<.65f)scale=.65f;if(scale>1.45f)scale=1.45f;SDL_SetRenderDrawBlendMode(r,SDL_BLENDMODE_BLEND);uint8_t held=touch_pad();for(size_t i=0;i<sizeof buttons/sizeof buttons[0];i++){float x=buttons[i].x*w,y=buttons[i].y*h,rad=buttons[i].r*(w<h?w:h)*scale;circle(r,x,y,rad,(held&buttons[i].mask)!=0);SDL_SetRenderDrawColor(r,255,235,190,235);SDL_RenderDebugText(r,x-SDL_strlen(buttons[i].label)*4.f,y-4.f,buttons[i].label);}SDL_FRect m={w*.86f,h*.035f,w*.11f,h*.065f};SDL_SetRenderDrawColor(r,20,20,24,155);SDL_RenderFillRect(r,&m);SDL_SetRenderDrawColor(r,219,177,91,220);SDL_RenderRect(r,&m);SDL_RenderDebugText(r,m.x+8,m.y+m.h*.5f-4,"MENU");}
