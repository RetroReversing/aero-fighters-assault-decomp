#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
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

void func_80230F68(s32 arg0) {
int *__repair_home0 = &arg0;

    s32 temp_t6;

    temp_t6 = (*__repair_home0) & 0xFF;
    switch (temp_t6) {                              /* irregular */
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

