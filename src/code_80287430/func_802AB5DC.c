#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *func_802A3AF0(s32, s32, s32, s32, void *);
void resetObjPartState(void *, s32);
extern s32 D_80326230;
typedef struct Obj Obj;
typedef struct { char pad[0x78]; s16 o78; s16 p7A; void (*f7C)(void *); } VT;
struct Obj { char pad[0x100]; VT *vt; char pad2[0x1B4-0x104]; s16 s1B4; };
/* Allocates a Vapor Trail object for an owner's slot, sets its side, and starts its trail effect; returns NULL if no object could be allocated. */ Obj *func_802AB5DC(s32 owner, s32 side) {
    Obj *trail;
    trail = func_802A3AF0(owner + 0x6600, owner + 0x6648, 0x12, owner + 0x6649, &D_80326230);
    if (trail != NULL) {
        resetObjPartState(trail, side);
        trail->s1B4 = 1;
        trail->vt->f7C(trail->vt->o78 + (u8 *)trail + 0x50);
    }
    return trail;
}

