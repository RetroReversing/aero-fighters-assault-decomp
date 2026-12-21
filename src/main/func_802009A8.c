#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void getModelPartMatrix(s32, s32, void *);
void getEntityPartMatrix(s32, u8, void *);
void scaleMatrix(void *, s32, s32, s32);
void quatToMatrix(void *, s32, s32, s32, f32);
extern s32 gEntityTable[];

/* Applies one animation frame to entity entityIdx: for each part, fetches its matrix and applies the rotation, translation and scale keys enabled by the flags byte at ctx+0x11, then stores the part matrix back. */ void func_802009A8(s32 entityIdx, u8 *ctx) {
    s32 *entityIdxRef;
    f32 posAccum[3];
    u8 partMtx[48];
    f32 *posKeys;
    s32 *rotKeys;
    s32 *scaleKeys;
    s32 partIdx;
    s32 modelId;
    u8 partCount;

    entityIdxRef = &entityIdx;
    partCount = ctx[0x10];
    modelId = *(u16 *)(gEntityTable[0] + (((entityIdx * 9) * 4)));
    rotKeys = *(s32 **)(ctx + 0);
    posKeys = *(f32 **)(ctx + 4);
    scaleKeys = *(s32 **)(ctx + 8);
    partIdx = 0;
    if (partCount > 0) {
        do {
            getModelPartMatrix(modelId, (*(u8 **)(ctx + 0xC))[partIdx], partMtx);
            if ((ctx[0x11] & 1) && (rotKeys != NULL)) {
                quatToMatrix(partMtx, rotKeys[0], rotKeys[1], rotKeys[2], *(f32 *)&rotKeys[3]);
                rotKeys += 4;
            }
            if ((ctx[0x11] & 2) && (posKeys != NULL)) {
                posAccum[0] += *posKeys;
                posKeys += 3;
                posAccum[1] += posKeys[-2];
                posAccum[2] += posKeys[-1];
            }
            if ((ctx[0x11] & 4) && (scaleKeys != NULL)) {
                scaleMatrix(partMtx, scaleKeys[0], scaleKeys[1], scaleKeys[2]);
                scaleKeys += 3;
            }
            getEntityPartMatrix(*entityIdxRef, (*(u8 **)(ctx + 0xC))[partIdx], partMtx);
            partIdx += 1;
        } while (partIdx != partCount);
    }
}
