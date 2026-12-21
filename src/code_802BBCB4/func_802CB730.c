#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 setTextRgba(s32, s32, s32, s32);
s32 drawTextAt(s32, s32, s32);
s32 strCompare(s32, void *);
extern char D_80327678[];

/* Draws one entry of a save-data list at (x, y) if the name is not the placeholder string; bright green when it is the selected entry, dim green otherwise. */ void func_802CB730(void *menu, s32 name, s32 x, s32 y, s32 index, s32 selectedIndex) {
    if (strCompare(name, D_80327678) != 0) {
        if (selectedIndex == *(u8 *)((s8 *)(*(s32 *)((s8 *)menu + 0x28)) + index)) {
            setTextRgba(0, 0xFF, 0, 0xFF);
        } else {
            setTextRgba(0, 0x80, 0, 0xFF);
        }
        drawTextAt(x, y, name);
    }
}

