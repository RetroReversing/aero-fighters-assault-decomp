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

M2C_UNK setDobjProps(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* Sets part bits 4, 7, 9 and 11 on the drawable object obj (setDobjProps property 3). */
void func_80305904(s32 obj) {
    setDobjProps(obj, 3, 4, 0);
    setDobjProps(obj, 3, 9, 0);
    setDobjProps(obj, 3, 7, 0);
    setDobjProps(obj, 3, 0xB, 0);
}
