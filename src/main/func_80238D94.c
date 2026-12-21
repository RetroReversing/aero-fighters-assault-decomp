#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 __osPfsGetStatus();
s32 func_802450E8();
void osSiGetAccess();
void osSiRelAccess();
s32 osPfsChecker();

/* Initialises the controller-pak handle pfs on channel: reads the pak status under the SI lock, sets up the handle, then checks the pak and returns the first error (0 on success). */ s32 func_80238D94(s32 mq, void *pfs, s32 channel)
{
    s32 status;
    s32 err;

    osSiGetAccess();
    status = __osPfsGetStatus(mq, channel);
    osSiRelAccess();
    if (status != 0) {
        return status;
    }
    ((s32 *)pfs)[1] = mq;
    ((s32 *)pfs)[2] = channel;
    ((s32 *)pfs)[0] = 0;
    *((u8 *)pfs + 0x65) = 0xFF;
    err = func_802450E8(pfs);
    if (err != 0) {
        return err;
    }
    err = osPfsChecker(pfs);
    ((s32 *)pfs)[0] |= 1;
    return err;
}
