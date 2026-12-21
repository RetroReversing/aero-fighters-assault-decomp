#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32, void *);
void math_mtx4Identity(void *, void *);
extern s32 gBaseObjDtorVtable;
extern f32 D_80342BB0;
extern f32 D_80342BB4;

/* Allocates an actor from the system heap if none is given, then sets its vtable, default timers, speeds and identity matrix. */ void *func_802D18E0(void *actor) {
    if ((actor != NULL) || ((actor = SystemHeap_Malloc(0xDC, actor)) != NULL)) {
        *(s32 **)((s8 *)actor + 0xD8) = &gBaseObjDtorVtable;
        *(s32 *)((s8 *)actor + 0) = 0;
        *(s8 *)((s8 *)actor + 0x1C) = 0;
        *(s8 *)((s8 *)actor + 0x1D) = 0;
        *(s8 *)((s8 *)actor + 0x1E) = 0;
        *(s8 *)((s8 *)actor + 0xA8) = 0;
        *(s8 *)((s8 *)actor + 0x1F) = 0;
        *(s8 *)((s8 *)actor + 0xC9) = 0;
        *(f32 *)((s8 *)actor + 0x88) = *(f32 *)((s8 *)actor + 0x84) = *(f32 *)((s8 *)actor + 0x80) = *(f32 *)((s8 *)actor + 0x7C) = *(f32 *)((s8 *)actor + 0x78) = *(f32 *)((s8 *)actor + 0x74) = *(f32 *)((s8 *)actor + 0x70) = *(f32 *)((s8 *)actor + 0x6C) = *(f32 *)((s8 *)actor + 0x28) = *(f32 *)((s8 *)actor + 0x24) = *(f32 *)((s8 *)actor + 0x20) = *(f32 *)((s8 *)actor + 0x18) = *(f32 *)((s8 *)actor + 0x14) = *(f32 *)((s8 *)actor + 0x10) = *(f32 *)((s8 *)actor + 0xC) = 0.0f;
        *(f32 *)((s8 *)actor + 0xB4) = D_80342BB0;
        *(f32 *)((s8 *)actor + 0xB8) = 0.0f;
        *(f32 *)((s8 *)actor + 0xBC) = D_80342BB4;
        *(s16 *)((s8 *)actor + 0xC4) = 0;
        *(f32 *)((s8 *)actor + 0xCC) = *(f32 *)((s8 *)actor + 0xD0) = 0.0f;
        math_mtx4Identity((s8 *)actor + 0x2C, actor);
    }
    return actor;
}

