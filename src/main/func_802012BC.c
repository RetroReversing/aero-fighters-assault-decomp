#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void mtxCopy(void *, void *);
void math_mtx4Identity(float *);

typedef struct Emitter {
    f32 mtx[16];
    f32 unk40[6];
    u8 unk58[0x18];
    f32 volume;
    f32 unk74;
    f32 pan;
    f32 unk7C[3];
    s32 unk88;
    u8 unk8C;
    u8 unk8D[3];
    f32 unk90;
    f32 maxDist;
    s32 unk98;
    f32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
    s8 unkAC;
    s8 unkAD;
    s8 unkAE;
    s8 unkAF;
    s8 unkB0;
} Emitter;

/* Resets an emitter to its default state: identity matrix, full volume, centered pan and default flags. */
void func_802012BC(Emitter *emitter) {
    f32 mtx[16];

    math_mtx4Identity(mtx);
    emitter->unkAD = 0x11;
    emitter->unkA0 = 0;
    emitter->unkA4 = 0x7FFF;
    emitter->unkAE = 0x40;
    emitter->unkAF = 0;
    emitter->unkB0 = 0;
    emitter->unkAC = 0;
    emitter->unk9C = 1.0f;
    mtxCopy(emitter, mtx);
    emitter->unk8C = 0xFF;
    emitter->unk88 = 0;
    emitter->unk98 = 0;
    emitter->unkA8 = 0;
    emitter->unk40[0] = 0.0f;
    emitter->unk40[1] = 0.0f;
    emitter->unk40[2] = 0.0f;
    emitter->unk40[3] = 0.0f;
    emitter->unk40[4] = 0.0f;
    emitter->unk40[5] = 0.0f;
    emitter->pan = 0.0f;
    emitter->unk7C[0] = 0.0f;
    emitter->unk7C[1] = 0.0f;
    emitter->unk7C[2] = 0.0f;
    emitter->unk90 = 0.0f;
    emitter->volume = 1.0f;
    emitter->unk74 = 1.0f;
    emitter->maxDist = 1000.0f;
}

