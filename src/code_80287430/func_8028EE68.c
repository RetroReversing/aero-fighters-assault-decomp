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

s32 clearSpriteSlot();

/* Clears an object's sprite-active byte at 0x10, then marks its three sprite slots (at 0x358, 0x35C, 0x360) inactive. */
void func_8028EE68(void *obj) {
    M2C_FIELD(obj, s8 *, 0x10) = 0;
    clearSpriteSlot(M2C_FIELD(obj, s32 *, 0x358));
    clearSpriteSlot(M2C_FIELD(obj, s32 *, 0x35C));
    clearSpriteSlot(M2C_FIELD(obj, s32 *, 0x360));
}

