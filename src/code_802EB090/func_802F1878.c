#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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

s32 setTextFontIndex();
s32 setTextRgba();
s32 drawTextAt();
s32 flushSpriteDrawRequests();
s32 uvSprtDraw();
s32 func_802344CC();
s32 applySpriteProps();
s32 drawCountLabel();
s32 drawTargetCounter();
s32 updateFighterSelectRows();
extern char D_80328650[];
extern char D_8032865C[];
extern char D_8032866C[];
extern char D_8032867C[];
extern char D_80328688[];
extern char D_80328698[];
extern char D_803286A8[];
extern char D_803286B0[];

void func_802F1878(void *arg0) {
    s32 temp_a2;
    s32 temp_a2_10;
    s32 temp_a2_11;
    s32 temp_a2_12;
    s32 temp_a2_13;
    s32 temp_a2_14;
    s32 temp_a2_15;
    s32 temp_a2_16;
    s32 temp_a2_17;
    s32 temp_a2_18;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 temp_a2_5;
    s32 temp_a2_6;
    s32 temp_a2_7;
    s32 temp_a2_8;
    s32 temp_a2_9;
    s32 k_2710;

    setTextFontIndex(1);
    applySpriteProps(M2C_FIELD(arg0, s32 *, 0x38), 9, 0x14, 0xB, 1, 2, 0x9C, 0xD4, 0);
    uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x38));
    applySpriteProps(M2C_FIELD(arg0, s32 *, 0x3C), 9, 0x14, 0xB, 1, 2, 0x9C, 0xC0, 0);
    uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x3C));
    applySpriteProps(M2C_FIELD(arg0, s32 *, 0x40), 9, 0x14, 0xB, 1, 2, 0x9C, 0xAC, 0);
    uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x40));
    applySpriteProps(M2C_FIELD(arg0, s32 *, 0x44), 9, 0x14, 0xB, 1, 2, 0x9C, 0x69, 0);
    uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x44));
    applySpriteProps(M2C_FIELD(arg0, s32 *, 0x48), 9, 0x14, 0xB, 1, 2, 0x9C, 0x55, 0);
    uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x48));
    applySpriteProps(M2C_FIELD(arg0, s32 *, 0x4C), 9, 0x14, 0xB, 1, 2, 0x9C, 0x41, 0);
    uvSprtDraw(M2C_FIELD(arg0, s32 *, 0x4C));
    
    switch (M2C_FIELD(arg0, u8 *, 0x1CA)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x158) = 0x1F4;
        drawTargetCounter(arg0, 1, M2C_FIELD(arg0, s32 *, 0x64), 0xC8, 0xD7, M2C_FIELD(arg0, s32 *, 8), 0);
        drawTargetCounter(arg0, 1, M2C_FIELD(arg0, s32 *, 0x88), 0xC8, 0x6F, M2C_FIELD(arg0, s32 *, 8), 0);
        drawTargetCounter(arg0, 2, M2C_FIELD(arg0, s32 *, 0x68), 0xC8, 0xC3, 0, 0);
        drawTargetCounter(arg0, 2, M2C_FIELD(arg0, s32 *, 0x8C), 0xC8, 0x5B, 0, 0);
        drawTargetCounter(arg0, 3, M2C_FIELD(arg0, s32 *, 0x6C), 0xC8, 0xAF, 0, 0);
        drawTargetCounter(arg0, 3, M2C_FIELD(arg0, s32 *, 0x90), 0xC8, 0x47, 0, 0);
        drawCountLabel(arg0, 0xA8, 0xC8, M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 8), 0x1F4, 0xC350);
        drawCountLabel(arg0, 0xA8, 0x60, M2C_FIELD(arg0, s32 *, 0x88), M2C_FIELD(arg0, s32 *, 8), 0x1F4, 0xC350);
        drawCountLabel(arg0, 0xA8, 0xB4, M2C_FIELD(arg0, s32 *, 0x68), -1, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0xA8, 0x4C, M2C_FIELD(arg0, s32 *, 0x8C), -1, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0xA8, 0xA0, M2C_FIELD(arg0, s32 *, 0x6C), -1, 0x2710, 0x4E20);
        drawCountLabel(arg0, 0xA8, 0x38, M2C_FIELD(arg0, s32 *, 0x90), -1, 0x2710, 0x4E20);
        break;
    case 1:
        temp_a2 = M2C_FIELD(arg0, s32 *, 0x64);
        M2C_FIELD(arg0, s32 *, 0x158) = 0x3E8;
        drawTargetCounter(arg0, 1, temp_a2, 0xC8, 0xD7, temp_a2, 0);
        temp_a2_2 = M2C_FIELD(arg0, s32 *, 0x88);
        drawTargetCounter(arg0, 1, temp_a2_2, 0xC8, 0x6F, temp_a2_2, 0);
        drawTargetCounter(arg0, 2, M2C_FIELD(arg0, s32 *, 0x68), 0xC8, 0xC3, M2C_FIELD(arg0, s32 *, 8), 0);
        drawTargetCounter(arg0, 2, M2C_FIELD(arg0, s32 *, 0x8C), 0xC8, 0x5B, M2C_FIELD(arg0, s32 *, 8), 0);
        drawTargetCounter(arg0, 3, M2C_FIELD(arg0, s32 *, 0x6C), 0xC8, 0xAF, 0, 0);
        drawTargetCounter(arg0, 3, M2C_FIELD(arg0, s32 *, 0x90), 0xC8, 0x47, 0, 0);
        drawCountLabel(arg0, 0xA8, 0xC8, M2C_FIELD(arg0, s32 *, 0x64), 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(arg0, 0xA8, 0x60, M2C_FIELD(arg0, s32 *, 0x88), 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(arg0, 0xA8, 0xB4, M2C_FIELD(arg0, s32 *, 0x68), M2C_FIELD(arg0, s32 *, 8), 0x3E8, 0x2710);
        drawCountLabel(arg0, 0xA8, 0x4C, M2C_FIELD(arg0, s32 *, 0x8C), M2C_FIELD(arg0, s32 *, 8), 0x3E8, 0x2710);
        drawCountLabel(arg0, 0xA8, 0xA0, M2C_FIELD(arg0, s32 *, 0x6C), -1, 0x2710, 0x4E20);
        drawCountLabel(arg0, 0xA8, 0x38, M2C_FIELD(arg0, s32 *, 0x90), -1, 0x2710, 0x4E20);
        break;
    case 2:
        temp_a2_3 = M2C_FIELD(arg0, s32 *, 0x64);
        M2C_FIELD(arg0, s32 *, 0x158) = (10000);
        drawTargetCounter(arg0, 1, temp_a2_3, 0xC8, 0xD7, temp_a2_3, 0);
        temp_a2_4 = M2C_FIELD(arg0, s32 *, 0x88);
        drawTargetCounter(arg0, 1, temp_a2_4, 0xC8, 0x6F, temp_a2_4, 0);
        temp_a2_5 = M2C_FIELD(arg0, s32 *, 0x68);
        drawTargetCounter(arg0, 2, temp_a2_5, 0xC8, 0xC3, temp_a2_5, 0);
        temp_a2_6 = M2C_FIELD(arg0, s32 *, 0x8C);
        drawTargetCounter(arg0, 2, temp_a2_6, 0xC8, 0x5B, temp_a2_6, 0);
        drawTargetCounter(arg0, 3, M2C_FIELD(arg0, s32 *, 0x6C), 0xC8, 0xAF, M2C_FIELD(arg0, s32 *, 8), 0);
        drawTargetCounter(arg0, 3, M2C_FIELD(arg0, s32 *, 0x90), 0xC8, 0x47, M2C_FIELD(arg0, s32 *, 8), 0);
        drawCountLabel(arg0, 0xA8, 0xC8, M2C_FIELD(arg0, s32 *, 0x64), 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(arg0, 0xA8, 0x60, M2C_FIELD(arg0, s32 *, 0x88), 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(arg0, 0xA8, 0xB4, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0xA8, 0x4C, M2C_FIELD(arg0, s32 *, 0x8C), 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0xA8, 0xA0, M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD(arg0, s32 *, 8), 0x2710, 0x4E20);
        drawCountLabel(arg0, 0xA8, 0x38, M2C_FIELD(arg0, s32 *, 0x90), M2C_FIELD(arg0, s32 *, 8), 0x2710, 0x4E20);
        break;
    case 3:
        temp_a2_7 = M2C_FIELD(arg0, s32 *, 0x64);
        M2C_FIELD(arg0, s32 *, 0x158) = (10000);
        drawTargetCounter(arg0, 1, temp_a2_7, 0xC8, 0xD7, temp_a2_7, 0);
        temp_a2_8 = M2C_FIELD(arg0, s32 *, 0x88);
        drawTargetCounter(arg0, 1, temp_a2_8, 0xC8, 0x6F, temp_a2_8, 0);
        temp_a2_9 = M2C_FIELD(arg0, s32 *, 0x68);
        drawTargetCounter(arg0, 2, temp_a2_9, 0xC8, 0xC3, temp_a2_9, 0);
        temp_a2_10 = M2C_FIELD(arg0, s32 *, 0x8C);
        drawTargetCounter(arg0, 2, temp_a2_10, 0xC8, 0x5B, temp_a2_10, 0);
        temp_a2_11 = M2C_FIELD(arg0, s32 *, 0x6C);
        drawTargetCounter(arg0, 3, temp_a2_11, 0xC8, 0xAF, temp_a2_11, 0);
        temp_a2_12 = M2C_FIELD(arg0, s32 *, 0x90);
        drawTargetCounter(arg0, 3, temp_a2_12, 0xC8, 0x47, temp_a2_12, 0);
        drawCountLabel(arg0, 0xA8, 0xC8, M2C_FIELD(arg0, s32 *, 0x64), 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(arg0, 0xA8, 0x60, M2C_FIELD(arg0, s32 *, 0x88), 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(arg0, 0xA8, 0xB4, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0xA8, 0x4C, M2C_FIELD(arg0, s32 *, 0x8C), 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0xA8, 0xA0, M2C_FIELD(arg0, s32 *, 0x6C), 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(arg0, 0xA8, 0x38, M2C_FIELD(arg0, s32 *, 0x90), 0x1869F, 0x2710, 0x4E20);
        break;
     default:
        temp_a2_13 = M2C_FIELD(arg0, s32 *, 0x64);
        M2C_FIELD(arg0, s32 *, 0x158) = (10000);
        drawTargetCounter(arg0, 1, temp_a2_13, 0xC8, 0xD7, temp_a2_13, 0);
        temp_a2_14 = M2C_FIELD(arg0, s32 *, 0x88);
        drawTargetCounter(arg0, 1, temp_a2_14, 0xC8, 0x6F, temp_a2_14, 0);
        temp_a2_15 = M2C_FIELD(arg0, s32 *, 0x68);
        drawTargetCounter(arg0, 2, temp_a2_15, 0xC8, 0xC3, temp_a2_15, 0);
        temp_a2_16 = M2C_FIELD(arg0, s32 *, 0x8C);
        drawTargetCounter(arg0, 2, temp_a2_16, 0xC8, 0x5B, temp_a2_16, 0);
        temp_a2_17 = M2C_FIELD(arg0, s32 *, 0x6C);
        drawTargetCounter(arg0, 3, temp_a2_17, 0xC8, 0xAF, temp_a2_17, 0);
        temp_a2_18 = M2C_FIELD(arg0, s32 *, 0x90);
        drawTargetCounter(arg0, 3, temp_a2_18, 0xC8, 0x47, temp_a2_18, 0);
        drawCountLabel(arg0, 0xA8, 0xC8, M2C_FIELD(arg0, s32 *, 0x64), 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(arg0, 0xA8, 0x60, M2C_FIELD(arg0, s32 *, 0x88), 0x1869F, 0x1F4, 0xC350);
        drawCountLabel(arg0, 0xA8, 0xB4, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0xA8, 0x4C, M2C_FIELD(arg0, s32 *, 0x8C), 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0xA8, 0xA0, M2C_FIELD(arg0, s32 *, 0x6C), 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(arg0, 0xA8, 0x38, M2C_FIELD(arg0, s32 *, 0x90), 0x1869F, 0x2710, 0x4E20);
        break;
    }
    applySpriteProps(M2C_FIELD(arg0, s32 *, 0xC), 9, 0x13, 2, 0x10F, func_802344CC(M2C_FIELD(arg0, s32 *, 0xC)) + 0xC8, 0xB, 1, 0);
    applySpriteProps(M2C_FIELD(arg0, s32 *, 0x10), 9, 0x13, 0xB, 1, 2, 0x10F, func_802344CC(M2C_FIELD(arg0, s32 *, 0x10)) + 0xB4, 0);
    applySpriteProps(M2C_FIELD(arg0, s32 *, 0x14), 9, 0x13, 2, 0x10F, func_802344CC(M2C_FIELD(arg0, s32 *, 0x10)) + 0xA0, 0xB, 1, 0);
    applySpriteProps(M2C_FIELD(arg0, s32 *, 0x18), 9, 0x13, 0xB, 1, 2, 0x10F, func_802344CC(M2C_FIELD(arg0, s32 *, 0xC)) + 0x60, 0);
    applySpriteProps(M2C_FIELD(arg0, s32 *, 0x1C), 9, 0x13, 0xB, 1, 2, 0x10F, func_802344CC(M2C_FIELD(arg0, s32 *, 0x10)) + 0x4C, 0);
    applySpriteProps(M2C_FIELD(arg0, s32 *, 0x20), 9, 0x13, 0xB, 1, 2, 0x10F, func_802344CC(M2C_FIELD(arg0, s32 *, 0x20)) + 0x38, 0);
    updateFighterSelectRows(arg0, 3);
    M2C_FIELD(arg0, s32 *, 8) += M2C_FIELD(arg0, s32 *, 0x158);
    setTextRgba(0xA8, 0xCA, 0xF8, 0xFF);
    drawTextAt(0x28, 0xC8, D_80328650);
    drawTextAt(0x28, 0xB4, D_8032865C);
    drawTextAt(0x28, 0xA0, D_8032866C);
    drawTextAt(0x28, 0x60, D_8032867C);
    drawTextAt(0x28, 0x4C, D_80328688);
    drawTextAt(0x28, 0x38, D_80328698);
    setTextRgba(0xF8, 0xC0, 0x28, 0xFF);
    drawTextAt(0x28, 0x18, D_803286A8);
    drawTextAt(0x28, 0x80, D_803286B0);
    flushSpriteDrawRequests();
}

