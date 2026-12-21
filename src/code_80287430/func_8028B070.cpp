#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern "C" {
void copy_matrix(void *, void *);
void math_mtx4Identity(float *);
}

struct Sub {
    u8 pad0[4];
    f32 m[16];
    u8 pad1[0x24];
    s16 flag;
    u8 pad2[0x42];
    s8 dirty;
    u8 pad3[0x11C - 0xAD];

    inline void setMatrix(f32 *mtx) {
        copy_matrix(m, mtx);
        dirty = 1;
    }
};

struct Obj {
    u8 pad0[0x68];
    s16 unk68;
    u8 pad1[0xF0 - 0x6A];
    Sub subs[15];
    f32 vel[15][3];
    f32 pos[15][3];
    f32 time;
    f32 gravity;
};

extern "C" s32 func_8028B070(Obj *obj, s32 arg1, f32 dt);

/* Advances each live falling part by one frame: adds its velocity to its position, then writes its matrix with gravity applied to the drop. Returns 0 when obj->unk68 is -1, else 1. */ s32 func_8028B070(Obj *obj, s32 arg1, f32 dt) {
    f32 mtx[16];
    s32 i;
    u8 *part;
    f32 fallTime;

    math_mtx4Identity(mtx);
    obj->time += dt;
    for (i = 0; i < 15; i++) {
        if (obj->subs[i].flag < 0) {
            continue;
        }
        part = (u8 *)obj + i * 0xC;
        *(f32 *)(part + 0x1248) = *(f32 *)(part + 0x1194) + *(f32 *)(part + 0x1248);
        *(f32 *)(part + 0x124C) = *(f32 *)(part + 0x1198) + *(f32 *)(part + 0x124C);
        *(f32 *)(part + 0x1250) = *(f32 *)(part + 0x119C) + *(f32 *)(part + 0x1250);
        mtx[12] = *(f32 *)(part + 0x1248);
        mtx[13] = *(f32 *)(part + 0x124C);
        fallTime = obj->time;
        mtx[14] = *(f32 *)(part + 0x1250) - (2.0f * obj->gravity * fallTime * fallTime);
        obj->subs[i].setMatrix(mtx);
    }
    if (obj->unk68 == -1) {
        return 0;
    }
    return 1;
}

