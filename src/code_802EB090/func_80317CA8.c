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
extern s8 D_8032B714;
extern s8 D_8032B718;
extern s8 D_8032B71C;
extern s8 D_8032B720;
extern s8 D_8032B724;
extern s8 D_8032B728;
extern s8 D_8032B72C;
extern s8 D_8032B730;

/* Clears the object's +0x19A flag and the eight global slot flags (D_8032B714..D_8032B730, spaced 4 bytes apart). The two extra arguments are unused. */
void func_80317CA8(void *obj, s32 unused1, s32 unused2) {
    M2C_FIELD(obj, s8 *, 0x19A) = 0;
    D_8032B714 = 0;
    D_8032B718 = 0;
    D_8032B71C = 0;
    D_8032B720 = 0;
    D_8032B724 = 0;
    D_8032B728 = 0;
    D_8032B72C = 0;
    D_8032B730 = 0;
}
