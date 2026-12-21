#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void setTextFontIndex(s32);
void func_802EA070(char *, int);
s32 tickSoundEmitter(s32);
void setTextRgba(u8, u8, u8, u8);
s32 drawTextAt(s32, s32, u8 *);
s32 flushSpriteDrawRequests();
s32 strLen(u8 *);
s32 func_8023072C(u8 *, u8 *, s32);
extern u8 D_803287D4[];
extern u8 D_803287D8[];

/* Draws a count-up target counter ("n BALLOON TARGET" or "n BOSS") at x,y, advancing its shown count towards targetCount and banking the increase when it is reached. */ s32 func_802F3F2C(s8 *counter, s32 counterId, s32 targetCount, u8 x, u8 y, s32 shownCount, s32 finalCount) {
    u8 text[0xC];
    s32 textPad;

    setTextFontIndex(7);
    if (shownCount < 0) {
        shownCount = 0;
    }
    if (targetCount < shownCount) {
        *(s32 *)(counter + 8) = 0;
        shownCount = targetCount;
        *(f32 *)(counter + 0xC8) = 0.0f;
        *(f32 *)(counter + 0xCC) = 0.0f;
        if (*(s32 *)(counter + 0x158) > 0) {
            *(s32 *)(counter + 0x158) = shownCount - targetCount;
        }
        func_802EA070(counter, counterId);
    }
    if (shownCount == targetCount) {
        func_8023072C(text, D_803287D4, finalCount);
    } else {
        func_8023072C(text, D_803287D8, shownCount);
    }
    textPad = 8 - (strLen(text) % 8);
    setTextRgba(0xFF, 0xFF, 0xFF, 0xFF);
    drawTextAt(x + (textPad * 9), y - 7, text);
    flushSpriteDrawRequests();
    if ((*(f32 *)(counter + 0xC8) > 1.0f) && ((f64)*(f32 *)(counter + 0xCC) <= 0.0)) {
        *(s32 *)(counter + 8) += *(s32 *)(counter + 0x158);
        if (*(u8 *)(counter + 0xC0) != 0) {
            tickSoundEmitter((s32)(counter + 0x180));
        }
        *(s32 *)(counter + 0xA0) += *(s32 *)(counter + 0x158);
        *(f32 *)(counter + 0xCC) = *(f32 *)(counter + 0xD0);
    }
    return 1;
}

