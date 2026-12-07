#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *func_802A3AF0(s32, s32, s32, s32, void *);
void func_8031648C(void *, s32);
extern s32 D_80326230;
typedef struct Obj Obj;
typedef struct { char pad[0x78]; s16 o78; s16 p7A; void (*f7C)(void *); } VT;
struct Obj { char pad[0x100]; VT *vt; char pad2[0x1B4-0x104]; s16 s1B4; };
Obj *func_802AB5DC(s32 arg0, s32 arg1) {
    Obj *o;
    o = func_802A3AF0(arg0 + 0x6600, arg0 + 0x6648, 0x12, arg0 + 0x6649, &D_80326230);
    if (o != NULL) {
        func_8031648C(o, arg1);
        o->s1B4 = 1;
        o->vt->f7C(o->vt->o78 + (u8 *)o + 0x50);
    }
    return o;
}

