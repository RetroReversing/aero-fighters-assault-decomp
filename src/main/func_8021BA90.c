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

extern void *gEntityTable;
extern u16 gEntityCount;

/* Finds the first free entity slot (its in-use byte at +9 is 0), marks it used and returns its index; returns 0xFFFF when the table is full. Slots are 0x24 bytes. */
s32 func_8021BA90(void) {
    s32 id;
    void *entry;

    id = 0;
    if ((s32) gEntityCount > 0) {
        entry = gEntityTable;
loop_2:
        if (M2C_FIELD(entry, u8 *, 9) == 0) {
            M2C_FIELD(entry, u8 *, 9) = 1U;
            return id;
        }
        id += 1;
        entry = (unsigned char *) entry + 0x24;
        if (id >= (s32) gEntityCount) {
            /* Duplicate return node #5. Try simplifying control flow for better match */
            goto __shared_return_65535;
        }
        goto loop_2;
    }
    __shared_return_65535:
    return 0xFFFF;
}

