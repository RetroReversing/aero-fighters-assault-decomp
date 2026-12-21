#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 gFrameSubmittedFlag;
extern M2C_UNK gPiDmaMesgQueue;
extern M2C_UNK gSysCtxSyncMesgQueue;
extern M2C_UNK gFrameDoneMesgQueue;

/* Waits for one of the sync messages from the PI DMA, system-context, or frame-done queues; clearing the submitted-frame flag when the frame-done message arrives. */ void func_80230F68(s32 syncType) {
int *__repair_home0 = &syncType;

    s32 syncKind;

    syncKind = (*__repair_home0) & 0xFF;
    switch (syncKind) {                              /* irregular */
    case 0:
        osRecvMesg(&gPiDmaMesgQueue, 0, 1);
        return;
    case 2:
        osRecvMesg(&gSysCtxSyncMesgQueue, 0, 1);
        return;
    case 4:
        osRecvMesg(&gFrameDoneMesgQueue, 0, 1);
        gFrameSubmittedFlag = 0;
        return;
    }
}

