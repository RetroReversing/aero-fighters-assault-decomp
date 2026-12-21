#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

M2C_UNK setObjTotalDuration(s32, s32, f32);
M2C_UNK animQueueBegin(s32);
M2C_UNK queueAnimClip(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK animQueueEnd(s32);
f32 getParamTableValue(s32, M2C_UNK);

/* Sets the total duration of the object's animation slot from three clip durations, then queues the clips (0x7C, 0x7D, 0x3B) on the object's animation queue between animQueueBegin and animQueueEnd. */
void func_8032325C(void *obj, s32 animSlot, M2C_UNK unusedArg) {
    f32 durFirst;
    f32 durSecond;

    durFirst = getParamTableValue(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0x7C);
    durSecond = getParamTableValue(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0x7D);
    {
        f32 durThird = getParamTableValue(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0x3B);
        setObjTotalDuration(M2C_FIELD(obj, s32 *, 0x14) + 0x78, animSlot, durFirst + durSecond + durThird);
    }
    animQueueBegin(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4);
    queueAnimClip(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0x7C, 0x3D4CCCCD, 0x3F800000);
    queueAnimClip(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0x7D, 0x3D4CCCCD, 0x3F800000);
    queueAnimClip(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4, 0x3B, 0x3D4CCCCD, 0x3F800000);
    animQueueEnd(M2C_FIELD(obj, s32 *, 0x14) + 0x8F4);
}

