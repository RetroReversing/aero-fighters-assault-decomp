#include "decompdecomp_sync_40e7ce6c378ce2bcd5b8.h"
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

s32 getFxCount();
s32 getFxRecord();
s32 debugPrintVsfxName();

/* Debug helper: prints the name of every sound effect record in the fx table, in order. */ void func_8031A648(void) {
    s16 index;

    index = 0;
    if (getFxCount() > 0) {
        do {
            debugPrintVsfxName(getFxRecord(index));
            index += 1;
        } while (index < getFxCount());
    }
}

