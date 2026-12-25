s32 setTextFontIndex();
s32 setTextRgba();
s32 drawTextAt();
s32 drawButtonBindingName();
s32 drawMenuBars();
s32 drawMenuTitleBar();
extern s32 D_80327130[];
extern s32 D_80327170;
extern s32 D_80327188;

typedef struct {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 unk1C;
    u8 pad1D[0x1B];
    s32 unk38[16];
    u8 pad78[0x11];
    u8 unk89;
} Arg0;

/* Draws the controller-config screen: the player header, then 16 option rows with the cursor row highlighted and the setting values for the first 14. */ void drawControllerConfigMenu(Arg0 *menu) {
    s32 row;
    s32 rowY;
    s32 cursor;
  s32 cursorRow;
    u32 color;

    if (menu->unk89 == 1) {
        drawMenuTitleBar(menu, &D_80327170);
    } else {
        drawMenuTitleBar(menu, &D_80327188);
    }
    drawMenuBars(menu, 0x86, 0x16);
    if (menu->unk89 == 1) {
        cursor = menu->unk1B;
    } else {
        cursor = menu->unk1C;
    }
    setTextFontIndex(2);
    rowY = 0xA3;
    row = 0;
    cursorRow = cursor;
    do {
        color = (row == cursorRow) ? 0xFF : 0x80;
        setTextRgba(color & 0xFF, color & 0xFF, color & 0xFF, 0xFF);
        drawTextAt(0x1F, rowY, D_80327130[row]);
        color = (row == cursorRow) ? 0xFF : 0x80;
        setTextRgba(0, color & 0xFF, 0, 0xFF);
        if (row < 14) {
            drawButtonBindingName(menu, 0x8D, rowY, menu->unk38[row]);
        }
        rowY -= 9;
        row++;
    } while (row < 16);
}
