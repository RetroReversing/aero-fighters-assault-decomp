#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0xC];
    f32 *values;
    u8 count;
} FloatTable;

/* Scans a float table from the end for the last entry below threshold.
 * Returns its 1-based index, 0 if none is below, or 0xFF if the final entry is not below. */
u8 func_8021C52C(FloatTable *table, f32 threshold) {
    f32 *values = table->values;
    u8 n = table->count;
    u8 i;

    if (values[n - 1] <= threshold) {
        return 0xFF;
    }
    for (i = n; i > 0; i--) {
        if (values[i - 1] < threshold) {
            return i;
        }
    }
    return 0;
}
