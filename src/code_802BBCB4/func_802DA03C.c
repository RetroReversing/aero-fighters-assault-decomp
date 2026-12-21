#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void setSpinningPartRestPose(void *);
/* Initializes one spinning-part slot in the pool (allocating it if NULL) with default scale and rest values, then sets its rest pose. */ f32 *func_802DA03C(f32 *part)
{
    if (part != NULL || (part = SystemHeap_Malloc(0x90)) != NULL) {
        part[0] = 1.0f;
        part[2] = 0.35f;
        part[1] = 0.0f;
        part[3] = 0.0f;
        part[4] = 0.0f;
        part[5] = 0.0f;
        part[6] = 0.0f;
        part[7] = 0.0f;
        setSpinningPartRestPose(part);
    }
    return part;
}

