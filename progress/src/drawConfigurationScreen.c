void setTextFontIndex(s32);
void setTextRgba(u8, u8, u8, u8);
void drawTextAt(s32, s32, char *);
s32 strLen(char *);
void drawSaveListEntry(void *, char *, s32, s32, s32, s32);
void drawSelectableOption(void *, char *, s32, s32, s32, s32);
void drawMenuBars(void *, s32, s32);
void drawMenuTitleBar(void *, char *);

extern char *configRowLabels[];
extern char *configOptionLabels[][5];
extern char *configSlotNames[][5];
extern char configTitle[];

/* Draws the CONFIGURATION menu: title bar, frame bars, option labels for rows 2-3, then each row's label and save-slot entries with the active row highlighted. */ void drawConfigurationScreen(u8 *menu) {
    s32 row;
    s32 col;
    s32 y;

    drawMenuTitleBar(menu, configTitle);
    drawMenuBars(menu, 0x7D, 0x46);
    setTextFontIndex(0);

    y = 0x7E;
    for (row = 2; row < 4; y -= 0x12, row++) {
        for (col = 2; col < 4; col++) {
            if (strLen(configOptionLabels[row][col]) != 0) {
                drawSelectableOption(menu, configOptionLabels[row][col], (col * 0x28) + 0x8B, y, row, col - 2);
            }
        }
    }

    y = 0xA2;
    for (row = 0; row < 5; y -= 0x12, row++) {
        if (row == menu[0x1C]) {
            if (row == menu[0x1B]) {
                setTextRgba(0xFF, 0xFF, 0x80, 0xFF);
            } else {
                setTextRgba(0xFF, 0xFF, 0, 0xFF);
            }
        } else if (row == menu[0x1B]) {
            setTextRgba(0xFF, 0xFF, 0xFF, 0xFF);
        } else {
            setTextRgba(0x80, 0x80, 0x80, 0xFF);
        }
        drawTextAt(0x28, y, configRowLabels[row]);
        for (col = 0; col < 4; col++) {
            if (strLen(configSlotNames[row][col]) != 0) {
                drawSaveListEntry(menu, configSlotNames[row][col], (col * 0x28) + 0x8B, y, row, col);
            }
        }
    }
}
