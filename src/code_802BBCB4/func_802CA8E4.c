#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void setTextFontIndex(s32);
void update_rgba(u8, u8, u8, u8);
s32 func_8021E83C(char *);
void drawTextAt(s32, s32, char *);
s32 strLen(char *);
void func_802CB730(void *, char *, s32, s32, s32, s32);
void func_802CB860(void *, s32);
void func_802CB914(void *, char *);
extern char *eraseSaveOptions[][2];
extern char eraseSaveTitle[];
extern char eraseSaveWarning[];
extern char eraseSaveWarningLine2[];
extern char eraseSaveFooter[];

/* Draws the erase-saved-game confirmation screen: title, warning text, and the yes/no option row, clamping the cursor to 0..1 first. */ void func_802CA8E4(void *menu) {
    s32 row;
    u8 *cursor;
    s32 col;
    s32 textX;
    s32 y;

    func_802CB914(menu, eraseSaveTitle);
    func_802CB860(menu, 0x1E);
    cursor = (u8 *)((*(u8 *)((s8 *)menu + 0x1B))) + ((*(s32 *)((s8 *)menu + 0x28)));
    if ((s32) *cursor >= 2) {
        *cursor = 1;
    }
    setTextFontIndex(0);
    update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
    drawTextAt(0x28, 0x7E, eraseSaveWarning);
    drawTextAt(0x28, 0x74, eraseSaveWarningLine2);
    y = 0x6A;
    drawTextAt(0x28, y, eraseSaveFooter);
    textX = 0x7B;
    y -= 0x22;
    for (col = 0; col < 2; col++) {
        if (row != 0) continue;
        if (strLen(eraseSaveOptions[row][col]) != 0) {
            func_802CB730(menu, eraseSaveOptions[row][col], textX, y, row, col);
        }
        textX += func_8021E83C(eraseSaveOptions[row][col]) + 5;
    }
}

