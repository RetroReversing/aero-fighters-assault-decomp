#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in queueParamTableAnimSumAlt in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to queueParamTableAnim (matched), with its names changed by decompdecomp */
f32 getParamTableValue(s32, s32);
void setObjTotalDuration(s32, s32, f32);
void animQueueBegin(s32);
void queueAnimClip(s32, s32, f32, f32);
void animQueueEnd(s32);

/* Queues two param-table animation clips (ids 125 and 59) on the object's anim list, with the total duration set to the sum of their lengths. */ void func_8029A484(void *obj, s32 slot, s32 unusedArg) {
    f32 t;
    f32 u;

    t = getParamTableValue(*(s32 *)((char *)obj + 0x14) + 0x8F4, 125);
    u = getParamTableValue(*(s32 *)((char *)obj + 0x14) + 0x8F4, 59);
    setObjTotalDuration(*(s32 *)((char *)obj + 0x14) + 0x78, slot, t + u);
    animQueueBegin(*(s32 *)((char *)obj + 0x14) + 0x8F4);
    queueAnimClip(*(s32 *)((char *)obj + 0x14) + 0x8F4, 125, 0.05f, 1.0f);
    queueAnimClip(*(s32 *)((char *)obj + 0x14) + 0x8F4, 59, 0.05f, 1.0f);
    animQueueEnd(*(s32 *)((char *)obj + 0x14) + 0x8F4);
}

