#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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
M2C_UNK update_rgba(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK drawTextAt(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK flushSpriteDrawRequests();                            /* extern */
M2C_UNK func_8022149C(M2C_UNK *);                   /* extern */
M2C_UNK uploadModelMtx(M2C_UNK *);                   /* extern */
M2C_UNK uvGfxStatePush();                            /* extern */
M2C_UNK uvGfxStatePop();                            /* extern */
M2C_UNK uvGfxStateSetFlags(M2C_UNK);                     /* extern */
M2C_UNK math_mtx4Ortho(M2C_UNK *, f32, f32, f32, f32); /* extern */
M2C_UNK func_8023413C(s32);                         /* extern */
s32 textCenteredX(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK emitQuadPoly(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK sDifficultyNormal;
extern M2C_UNK sDifficultyNovice;
extern M2C_UNK sFighterSelectTitle;

struct __table_B8_M2C_UNK_p { char pad[0xB8]; M2C_UNK * a[1]; };

/* Draws the fighter-select screen: title, then for each player's row the chosen fighter name and the difficulty (normal/novice) highlighted by its state. */
void func_802FC35C(u8 *menu) {
    s32 projMtx[16];
    s32 viewMtx[16];
    s16 p1Mode;
    s16 p2Mode;
    s16 temp;

    uvGfxStatePush();
    math_mtx4Ortho(projMtx, 16.0f, 304.0f, 16.0f, 224.0f);
    uploadModelMtx(projMtx);
    math_mtx4Identity(viewMtx);
    func_8022149C(viewMtx);
    uvGfxStateSetFlags(0xC20000);
    emitQuadPoly(0x19, 0x70, 0x126, 0x81, 0, 0, 0, 0xFF);
    update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
    setTextFontIndex(0);
    drawTextAt(0x52, 0x74, &sFighterSelectTitle);
    emitQuadPoly(0xB9, 0x98, 0x122, 0xC5, 0, 0, 0, 0xCC);
    do { temp = M2C_FIELD(menu, s16 *, 4); } while (0);
    p1Mode = temp;
    if (p1Mode == 1) {
        func_8023413C(M2C_FIELD(menu, s32 *, 0xC));
        if (M2C_FIELD(menu, s32 *, 0xB4) != M2C_FIELD(menu, s16 *, 0xAA)) {
            update_rgba(0, 0x80, 0, 0xFF);
            drawTextAt(textCenteredX(((struct __table_B8_M2C_UNK_p *)(menu))->a[M2C_FIELD(menu, s16 *, 0xAA)], 0xB9, 0x122), 0xB8, ((struct __table_B8_M2C_UNK_p *)(menu))->a[M2C_FIELD(menu, s16 *, 0xAA)]);
        }
        update_rgba(0, 0xFF, 0, 0xFF);
        drawTextAt(textCenteredX(((struct __table_B8_M2C_UNK_p *)(menu))->a[M2C_FIELD(menu, s16 *, 0xA8)], 0xB9, 0x122), 0xAA, ((struct __table_B8_M2C_UNK_p *)(menu))->a[M2C_FIELD(menu, s16 *, 0xA8)]);
        if (M2C_FIELD(menu, s16 *, 0xA6) != -1) {
            update_rgba(0, 0x80, 0, 0xFF);
            drawTextAt(textCenteredX(((struct __table_B8_M2C_UNK_p *)(menu))->a[M2C_FIELD(menu, s16 *, 0xA6)], 0xB9, 0x122), 0x9C, ((struct __table_B8_M2C_UNK_p *)(menu))->a[M2C_FIELD(menu, s16 *, 0xA6)]);
        }
        func_8023413C(M2C_FIELD(menu, s32 *, 0x10));
    } else if ((p1Mode == 2) || (p1Mode == 3)) {
        if (M2C_FIELD(menu, s16 *, 0x160) == 0) {
            update_rgba(0, 0xFF, 0, 0xFF);
        } else {
            update_rgba(0, 0x80, 0, 0xFF);
        }
        drawTextAt(textCenteredX(&sDifficultyNovice, 0xB9, 0x122), 0xB8, &sDifficultyNovice);
        if (M2C_FIELD(menu, s16 *, 0x160) == 1) {
            update_rgba(0, 0xFF, 0, 0xFF);
        } else {
            update_rgba(0, 0x80, 0, 0xFF);
        }
        drawTextAt(textCenteredX(&sDifficultyNormal, 0xB9, 0x122), 0x9C, &sDifficultyNormal);
    }
    emitQuadPoly(0xB9, 0x28, 0x122, 0x56, 0, 0, 0, 0xCC);
    do
    {
      p2Mode = M2C_FIELD(menu, s16 *, 6);
    }
    while (0);
    if (p2Mode == 1) {
        func_8023413C(M2C_FIELD(menu, s32 *, 0x14));
        if (M2C_FIELD(menu, s32 *, 0xB4) != M2C_FIELD(menu, s16 *, 0xB0)) {
            update_rgba(0, 0x80, 0, 0xFF);
            drawTextAt(textCenteredX(((struct __table_B8_M2C_UNK_p *)(menu))->a[M2C_FIELD(menu, s16 *, 0xB0)], 0xB9, 0x122), 0x48, ((struct __table_B8_M2C_UNK_p *)(menu))->a[M2C_FIELD(menu, s16 *, 0xB0)]);
        }
        update_rgba(0, 0xFF, 0, 0xFF);
        drawTextAt(textCenteredX(((struct __table_B8_M2C_UNK_p *)(menu))->a[M2C_FIELD(menu, s16 *, 0xAE)], 0xB9, 0x122), 0x3A, ((struct __table_B8_M2C_UNK_p *)(menu))->a[M2C_FIELD(menu, s16 *, 0xAE)]);
        if (M2C_FIELD(menu, s16 *, 0xAC) != -1) {
            update_rgba(0, 0x80, 0, 0xFF);
            drawTextAt(textCenteredX(((struct __table_B8_M2C_UNK_p *)(menu))->a[M2C_FIELD(menu, s16 *, 0xAC)], 0xB9, 0x122), 0x2C, ((struct __table_B8_M2C_UNK_p *)(menu))->a[M2C_FIELD(menu, s16 *, 0xAC)]);
        }
        func_8023413C(M2C_FIELD(menu, s32 *, 0x18));
    } else if ((p2Mode == 2) || (p2Mode == 3)) {
        if (M2C_FIELD(menu, s16 *, 0x162) == 0) {
            update_rgba(0, 0xFF, 0, 0xFF);
        } else {
            update_rgba(0, 0x80, 0, 0xFF);
        }
        drawTextAt(textCenteredX(&sDifficultyNovice, 0xB9, 0x122), 0x48, &sDifficultyNovice);
        if (M2C_FIELD(menu, s16 *, 0x162) == 1) {
            update_rgba(0, 0xFF, 0, 0xFF);
        } else {
            update_rgba(0, 0x80, 0, 0xFF);
        }
        drawTextAt(textCenteredX(&sDifficultyNormal, 0xB9, 0x122), 0x2C, &sDifficultyNormal);
    }
    uvGfxStatePop();
    flushSpriteDrawRequests();
}

