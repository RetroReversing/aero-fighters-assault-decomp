#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 getEntityPartMatrix(s32, s32, void *);
extern s32 uvDobjFreeId(s32);
extern void mtxRotateAxis(void *, s32, s32);

/* Advances a tumbling debris part by dt: lowers its height by its fall rate, rebuilds its rotation matrix from three angles and refreshes its dobj; frees the dobj and returns 0 once its timer runs out. */ s32 func_8028A7EC(void *part, s32 reserved, f32 dt) {
    s32 dobjId;
    s32 alive;
    void *mtx;

    if (*(s32 *)((s8 *)part + 0x1E4) != 0xFFFF) {
        mtx = (s8 *)part + 0x1EC;
        *(f32 *)((s8 *)part + 0x224) = *(f32 *)((s8 *)part + 0x224) - (*(f32 *)((s8 *)part + 0x234) * dt * 0.5f);
        mtxRotateAxis(mtx, *(s32 *)((s8 *)part + 0x240), 0x7A);
        mtxRotateAxis(mtx, *(s32 *)((s8 *)part + 0x238), 0x78);
        mtxRotateAxis(mtx, *(s32 *)((s8 *)part + 0x23C), 0x79);
        getEntityPartMatrix(*(s32 *)((s8 *)part + 0x1E4), 0, mtx);
    }
    alive = 1;
    if (*(s16 *)((s8 *)part + 0x6C) < 0) {
        dobjId = *(s32 *)((s8 *)part + 0x1E4);
        if (dobjId != 0xFFFF) {
            uvDobjFreeId(dobjId);
            *(s32 *)((s8 *)part + 0x1E4) = 0xFFFF;
        }
        alive = 0;
    } else {
        alive = 1;
    }
    return alive;
}

