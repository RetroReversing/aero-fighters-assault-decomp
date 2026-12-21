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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK setTextFontIndex(M2C_UNK);
s32 func_8021E83C(M2C_UNK *);
M2C_UNK drawTextAt(s32, M2C_UNK, M2C_UNK *);
M2C_UNK flushSpriteDrawRequests();
M2C_UNK func_8023413C(s32);
s32 textCenteredX(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK drawPlayfieldOverlay(M2C_UNK, M2C_UNK, M2C_UNK, s32);
M2C_UNK update_rgba(M2C_UNK, M2C_UNK, M2C_UNK, u8);
extern M2C_UNK sLicensedByNintendo;
extern M2C_UNK sCopyrightVideoSystem;
extern M2C_UNK sCopyrightLtd;
extern M2C_UNK sParadigmEntertainment;
extern M2C_UNK sIncSuffix;

#define PRINT(x, y, s) do { drawTextAt(x, y, s); } while (0)

/* Draws the license and copyright text, then fades the overlay in and flags the screen done once opaque. */
void func_802936EC(void *screen) {
    s32 textX;

    drawPlayfieldOverlay(0, 0, 0, 0xFF);
    func_8023413C(M2C_FIELD(screen, s32 *, 0x7C));
    func_8023413C(M2C_FIELD(screen, s32 *, 0x80));
    setTextFontIndex(2);
    update_rgba(0xFF, 0xFF, 0xFF, M2C_FIELD(screen, u8 *, 0x7B));
    PRINT(textCenteredX(&sLicensedByNintendo, 0, 0x140), 0x28, &sLicensedByNintendo);
    PRINT(0x50, 0x1E, &sCopyrightVideoSystem);
    textX = func_8021E83C(&sCopyrightVideoSystem) + 0x55;
    PRINT(textX, 0x1E, &sCopyrightLtd);
    PRINT(0x55, 0x14, &sParadigmEntertainment);
    textX = func_8021E83C(&sParadigmEntertainment) + 0x55;
    PRINT(textX, 0x14, &sIncSuffix);
    if (M2C_FIELD(screen, f32 *, 0x8C) >= 254.0f) {
        f32 temp = M2C_FIELD(screen, f32 *, 0x84);
        M2C_FIELD(screen, s8 *, 0x9C) = 1;
        if (temp < 255.0f) {
            M2C_FIELD(screen, f32 *, 0x84) = M2C_FIELD(screen, f32 *, 0x84) + 3.0f;
        }
        drawPlayfieldOverlay(0xFF, 0xFF, 0xFF, (s32) M2C_FIELD(screen, f32 *, 0x84));
    }
    flushSpriteDrawRequests();
}

