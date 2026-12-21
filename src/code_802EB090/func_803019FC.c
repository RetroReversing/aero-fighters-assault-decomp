#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* identical to func_802995D0 (matched), with its names changed by decompdecomp */
f32 getParamTableValue(s32, s32);
void setObjTotalDuration(s32, s32, f32);
void animQueueBegin(s32);
void queueAnimClip(s32, s32, f32, f32);
void animQueueEnd(s32);

void func_803019FC(void *arg0, s32 arg1, s32 arg2) {
    f32 t;
    f32 u;

    t = getParamTableValue(*(s32 *)((char *)arg0 + 0x14) + 0x8F4, 0x3B);
    u = getParamTableValue(*(s32 *)((char *)arg0 + 0x14) + 0x8F4, 0x79);
    setObjTotalDuration(*(s32 *)((char *)arg0 + 0x14) + 0x78, arg1, t + u);
    animQueueBegin(*(s32 *)((char *)arg0 + 0x14) + 0x8F4);
    queueAnimClip(*(s32 *)((char *)arg0 + 0x14) + 0x8F4, 0x3B, 0.05f, 1.0f);
    queueAnimClip(*(s32 *)((char *)arg0 + 0x14) + 0x8F4, 0x79, 0.05f, 1.0f);
    animQueueEnd(*(s32 *)((char *)arg0 + 0x14) + 0x8F4);
}

