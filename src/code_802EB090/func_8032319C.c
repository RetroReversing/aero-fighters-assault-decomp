#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* identical to queueParamTableAnim (matched), with its names changed by decompdecomp */
f32 getParamTableValue(s32, s32);
void setObjTotalDuration(s32, s32, f32);
void animQueueBegin(s32);
void queueAnimClip(s32, s32, f32, f32);
void animQueueEnd(s32);

/* Queues clips 0x3B and 0x79 on the object's anim block, sets the slot's total duration to their sum, and ends the queue. Same body as queueParamTableAnimSum. */ void func_8032319C(void *obj, s32 slot, s32 unused) {
    f32 clipADuration;
    f32 clipBDuration;

    clipADuration = getParamTableValue(*(s32 *)((char *)obj + 0x14) + 0x8F4, 0x3B);
    clipBDuration = getParamTableValue(*(s32 *)((char *)obj + 0x14) + 0x8F4, 0x79);
    setObjTotalDuration(*(s32 *)((char *)obj + 0x14) + 0x78, slot, clipADuration + clipBDuration);
    animQueueBegin(*(s32 *)((char *)obj + 0x14) + 0x8F4);
    queueAnimClip(*(s32 *)((char *)obj + 0x14) + 0x8F4, 0x3B, 0.05f, 1.0f);
    queueAnimClip(*(s32 *)((char *)obj + 0x14) + 0x8F4, 0x79, 0.05f, 1.0f);
    animQueueEnd(*(s32 *)((char *)obj + 0x14) + 0x8F4);
}

