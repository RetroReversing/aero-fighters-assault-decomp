#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in queueObjAnimSequenceDup in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to queueObjAnimSequence (matched), with its names changed by decompdecomp */
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

M2C_UNK setObjTotalDuration(s32, s32, f32);
M2C_UNK animQueueBegin(s32);
M2C_UNK queueAnimClip(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK animQueueEnd(s32);
f32 getParamTableValue(s32, M2C_UNK);

/* Same as queueObjAnimSequence, but queues clip 0xA2 as the middle clip. Sets the slot's total duration from three clip durations, then queues the clips between animQueueBegin and animQueueEnd. */
void func_8030478C(void *obj, s32 animSlot, M2C_UNK unusedArg) {
    f32 durFirst;
    f32 durSecond;

    durFirst = getParamTableValue(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0x7A);
    durSecond = getParamTableValue(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0xAB);
    {
        f32 durThird = getParamTableValue(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0x7B);
        setObjTotalDuration(M2C_FIELD(obj, s32 *, 0x14) + 0x78, animSlot, durFirst + durSecond + durThird);
    }
    animQueueBegin(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4);
    queueAnimClip(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0x7A, 0x3D4CCCCD, 0x3F800000);
    queueAnimClip(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0xA2, 0x3D4CCCCD, 0x3F800000);
    queueAnimClip(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0x7B, 0x3D4CCCCD, 0x3F800000);
    animQueueEnd(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4);
}
