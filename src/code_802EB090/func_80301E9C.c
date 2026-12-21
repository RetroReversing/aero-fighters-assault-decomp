#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 SystemHeap_Malloc(s32);
s32 initSoundSlots(s32);

s32 func_80301E9C(s32 arg0) {
    if ((arg0 != 0) || ((arg0 = SystemHeap_Malloc(0x2934)) != 0)) {
        initSoundSlots(arg0);
    }
    return arg0;
}

