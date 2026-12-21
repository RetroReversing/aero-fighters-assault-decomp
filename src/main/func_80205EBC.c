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

s32 debugPrintf();
s32 uvSysPropsCheckCapacity();
extern void *chanState;
extern char sStrChanTerraNotInDataset[];
extern s32 chanRecords;
extern char chanCount[];

/* Stores terraId in the channel record at chanIndex, after checking the index is in range and the terra ID exists in the loaded dataset. */ void func_80205EBC(s32 chanIndex, s32 terraId) {
    if (uvSysPropsCheckCapacity(chanIndex, "CHAN_NCHANS", chanCount, terraId) == 0) {
        if (*(s32 *)(M2C_FIELD(chanState, s32 *, 4) + (terraId * 4)) == 0) {
            debugPrintf(sStrChanTerraNotInDataset, terraId);
            return;
        }
        M2C_FIELD((chanRecords + (chanIndex * 0x2D8)), s16 *, 4) = (s16) terraId;
    }
}

