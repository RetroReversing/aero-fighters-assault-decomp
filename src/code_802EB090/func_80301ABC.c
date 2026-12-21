#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* identical to queueObjAnimSequenceAlt (matched), with its names changed by decompdecomp */
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

M2C_UNK setObjTotalDuration(s32, s32, f32);
M2C_UNK animQueueBegin(s32);
M2C_UNK queueAnimClip(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK animQueueEnd(s32);
f32 getParamTableValue(s32, M2C_UNK);

/* Starts a timed animation phase on obj (same as startTimedAnimPhase, with a different middle clip): total duration is the sum of three table values, then three anim clips are queued. */ void func_80301ABC(void *obj, s32 id, M2C_UNK extra) {
    f32 durA;
    f32 durB;

    durA = getParamTableValue(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0x7A);
    durB = getParamTableValue(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0xAB);
    {
        f32 durC = getParamTableValue(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0x7B);
        setObjTotalDuration(M2C_FIELD(obj, s32 *, 0x14) + 0x78, id, durA + durB + durC);
    }
    animQueueBegin(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4);
    queueAnimClip(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0x7A, 0x3D4CCCCD, 0x3F800000);
    queueAnimClip(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0xAB, 0x3D4CCCCD, 0x3F800000);
    queueAnimClip(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0x7B, 0x3D4CCCCD, 0x3F800000);
    animQueueEnd(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4);
}

