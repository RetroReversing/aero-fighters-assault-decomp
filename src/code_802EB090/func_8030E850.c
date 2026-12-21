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

M2C_UNK drawPlayfieldOverlay(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

/* Counts down the playfield overlay timer (+0x1BF0) by 6 per call and draws the overlay while its active flag (+0x1BF4) is set. */
void func_8030E850(void *obj) {
    f32 overlayTimer;

    overlayTimer = M2C_FIELD(obj, f32 *, 0x1BF0);
    if (overlayTimer >= 6.0f) {
        M2C_FIELD(obj, f32 *, 0x1BF0) = (f32) (overlayTimer - 6.0f);
    } else {
        M2C_FIELD(obj, u8 *, 0x1BF4) = 0U;
    }
    if (M2C_FIELD(obj, u8 *, 0x1BF4) != 0) {
        drawPlayfieldOverlay(0xFF, 0xFF, 0xFF, (s32) M2C_FIELD(obj, f32 *, 0x1BF0));
    }
}
