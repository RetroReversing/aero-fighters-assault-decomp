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
extern char *D_80327250[][2];
extern char D_80327258[];
extern char D_80327264[];

/* Draws the delete-save confirmation screen: its title ("DATA DELETE") and prompt ("delete save game info"), then the two option rows from D_80327250. An out-of-range selection (2 or more) is reset to 1. The row variable is never assigned in this build, so the options loop skips every entry. */ /* Draws the "delete save game info" screen: its title and prompt text, then the two DATA DELETE options. An out-of-range selection (2 or more) is reset to 1. The row variable is never assigned in this build, so the options loop skips every entry. */ void func_802CA7AC(void *menu) {
    s32 row;
    u8 *selection;
    s32 col;
    s32 textX;
    s32 y;
    s32 k;
    s32 j;
    
    func_802CB914(menu, D_80327258);
    func_802CB860(menu, 0x1E);
    selection = (u8 *)((*(u8 *)((s8 *)menu + 0x1B))) + ((*(s32 *)((s8 *)menu + 0x28)));
    if ((s32) *selection >= 2) {
        *selection = 1;
    }
    setTextFontIndex(0);
    update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
    y = 0x7E; drawTextAt(0x3C, y, D_80327264);
    textX = 0x7B; y -= 0x36;
    for (col = 0; col < 2; col++) {
        if (row != 0) continue;
        if (strLen(D_80327250[row][col]) != 0) {
            func_802CB730(menu, D_80327250[row][col], textX, y, row, col);
        }
        textX += func_8021E83C(D_80327250[row][col]) + 5;
    }
}

