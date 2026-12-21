#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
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

M2C_UNK setTextFontIndex(M2C_UNK);                     /* extern */
M2C_UNK update_rgba(u8, u8, u8, u8);              /* extern */
M2C_UNK drawTextAt(s32, M2C_UNK, s32);           /* extern */
M2C_UNK geomVtxRecAppend(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK uvVtxSavePos();                            /* extern */
M2C_UNK uvVtxEndPoly();                            /* extern */
s32 textCenteredX(s32, M2C_UNK, M2C_UNK);           /* extern */

/* Draws a label box: a quad from x 0x19 to 0x126 and y 0xBF to 0xD1 in the given RGBA colour,
   with the text textId centred inside it. */
void func_802CEC3C(s32 textId, u8 r, u8 g, u8 b, u8 a) {
    uvVtxSavePos();
    geomVtxRecAppend(0x19, 0xBF, 0, 0, 0, 0, 0, 0, 0xFF);
    geomVtxRecAppend(0x126, 0xBF, 0, 0, 0, 0, 0, 0, 0xFF);
    geomVtxRecAppend(0x126, 0xD1, 0, 0, 0, 0, 0, 0, 0xFF);
    geomVtxRecAppend(0x19, 0xD1, 0, 0, 0, 0, 0, 0, 0xFF);
    uvVtxEndPoly();
    update_rgba(r, g, b, a);
    setTextFontIndex(0);
    drawTextAt(textCenteredX(textId, 0x19, 0x126), 0xC3, textId);
}

