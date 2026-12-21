#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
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
extern char sUvClkUnknownClockFmt[];
extern char gClockRecordTable[];
extern char gClockRecordTableHigh[];

/* Returns the 8-byte record for clock clockId: ids 0-2 index gClockRecordTable, ids from 100 index gClockRecordTableHigh, and any other id logs an error and returns NULL. */
void *func_80207040(s32 clockId) {
    if (clockId >= 0x64) {
        return (clockId * 8) - 0x320 + gClockRecordTableHigh;
    }
    if (clockId >= 3) {
        debugPrintf(sUvClkUnknownClockFmt, clockId);
        return NULL;
    }
    return (clockId * 8) + gClockRecordTable;
}
