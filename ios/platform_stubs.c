#include <SDL3/SDL.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include "child.h"
#include "discord.h"
#include "http.h"
struct Child{int unused;};
Child*child_start(const char*const*a,char*e,size_t n){(void)a;snprintf(e,n,"child processes are unavailable on iOS");return NULL;}
int child_read(Child*c,char*b,int n){(void)c;(void)b;(void)n;return-1;}
bool child_wait(Child*c,bool b,int*code){(void)c;(void)b;if(code)*code=1;return true;}
void child_free(Child*c){free(c);}
void discord_start(void){} void discord_set(bool o,const char*d,const char*s){(void)o;(void)d;(void)s;}
const char*discord_status_text(void){return"unavailable on iOS";}
static const char*why="network services are not enabled in this iOS build";
bool http_post(const char*u,const char*p,const char*a,HttpDone d,void*x){(void)u;(void)p;(void)a;(void)d;(void)x;return false;}
int http_get_file(const char*u,const char*a,const char*p,long long z,HttpProgress g,void*x,char*e,size_t n){(void)u;(void)a;(void)p;(void)z;(void)g;(void)x;snprintf(e,n,"%s",why);return 0;}
int http_get_text(const char*u,const char*a,char**b,size_t*l,char*e,size_t n){(void)u;(void)a;if(b)*b=NULL;if(l)*l=0;snprintf(e,n,"%s",why);return 0;}
void http_poll(void){} int http_pending(void){return 0;} const char*http_error(void){return why;}
