void drawTextAt(s32, s32, char *);
extern char sButtonNameCUp[];
extern char sButtonNameCDown[];
extern char sButtonNameCLeft[];
extern char sButtonNameCRight[];
extern char sButtonNameZ[];
extern char sButtonNameA[];
extern char sButtonNameB[];
extern char sButtonNameR[];
extern char sButtonNameL[];
extern char sButtonNameDpadUp[];
extern char sButtonNameDpadDown[];
extern char sButtonNameDpadLeft[];
extern char sButtonNameDpadRight[];

/* Draws the label for a controller button mask at (x, y); the menu argument is unused and nothing is drawn for an unknown mask. */ void drawButtonBindingName(s32 menu, s32 x, s32 y, s32 buttonMask) {
    char *text = 0;

    switch (buttonMask) {
    case 0x8:
        text = sButtonNameCUp;
        break;
    case 0x4:
        text = sButtonNameCDown;
        break;
    case 0x2:
        text = sButtonNameCLeft;
        break;
    case 0x1:
        text = sButtonNameCRight;
        break;
    case 0x2000:
        text = sButtonNameZ;
        break;
    case 0x8000:
        text = sButtonNameA;
        break;
    case 0x4000:
        text = sButtonNameB;
        break;
    case 0x10:
        text = sButtonNameR;
        break;
    case 0x20:
        text = sButtonNameL;
        break;
    case 0x800:
        text = sButtonNameDpadUp;
        break;
    case 0x400:
        text = sButtonNameDpadDown;
        break;
    case 0x200:
        text = sButtonNameDpadLeft;
        break;
    case 0x100:
        text = sButtonNameDpadRight;
        break;
    }
    if (text != NULL) {
        drawTextAt(x, y, text);
    }
}
