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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK debugPrintf(M2C_UNK *, s32);              /* extern */
extern void *chanState;
extern s32 gCurFontIndex;
extern s32 gCurFontSpacing;
extern u8 sFontNotInDatasetMsg[];

/* Selects a font by index from the channel's font table, warning if the slot is empty,
 * then caches the selected font's spacing. */
void func_8021E66C(s32 fontIndex) {
    if (*(s32 *)(M2C_FIELD(chanState, s32 *, 0x44) + (fontIndex * 4)) != 0) {
        gCurFontIndex = fontIndex;
    } else {
        debugPrintf(sFontNotInDatasetMsg, fontIndex);
    }
    gCurFontSpacing = (s32) *M2C_FIELD(*(s32 *)(M2C_FIELD(chanState, s32 *, 0x44) + (gCurFontIndex * 4)), s16 **, 0xC);
}
