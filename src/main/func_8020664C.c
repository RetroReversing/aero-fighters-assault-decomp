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

s32 copy_matrix();
s32 uvSysPropsCheckCapacity();
extern s32 gChanRecords;
extern char gChanCount[];

void func_8020664C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    if (uvSysPropsCheckCapacity(arg0, "CHAN_NCHANS", gChanCount, arg1) == 0) {
        temp_v0 = (arg0 * 0x2D8) + gChanRecords;
        switch (arg1) {                             /* irregular */
        case 1:
            copy_matrix(arg2, temp_v0 + 0x88);
            return;
        case 2:
            copy_matrix(arg2, temp_v0 + 8);
            return;
        case 3:
            copy_matrix(arg2, temp_v0 + 0xC8);
            break;
        }
    }
}

