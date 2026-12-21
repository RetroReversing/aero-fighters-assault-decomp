#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 func_80303100(void *arg0);

/* Returns 0 if the event record is not valid, 1 if its time (+0x14) has passed the record's threshold (+4), else 0xFF. */
s32 func_803030A8(void *event) {
    void *eventRec;

    if (func_80303100(event) != 0) {
        eventRec = *(void **)event;
        if (*(f32 *)((s8 *)eventRec + 4) < *(f32 *)((s8 *)event + 0x14)) {
            return 1;
        }
    } else {
        return 0;
    }
    return 0xFF;
}
