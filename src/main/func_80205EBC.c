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

s32 debugPrintf();
s32 uvSysPropsCheckCapacity();
extern void *gChanState;
extern char sStrChanTerraNotInDataset[];
extern s32 gChanRecords;
extern char gChanCount[];

void func_80205EBC(s32 arg0, s32 arg1) {
    if (uvSysPropsCheckCapacity(arg0, "CHAN_NCHANS", gChanCount, arg1) == 0) {
        if (*(s32 *)(M2C_FIELD(gChanState, s32 *, 4) + (arg1 * 4)) == 0) {
            debugPrintf(sStrChanTerraNotInDataset, arg1);
            return;
        }
        M2C_FIELD((gChanRecords + (arg0 * 0x2D8)), s16 *, 4) = (s16) arg1;
    }
}

