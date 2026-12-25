typedef struct { char *name[12]; } TypeNames;
extern "C" {
s32 getEntityTypeCode(s32);
void setTextFontIndex(s32);
void setTextRgba(u8, u8, u8, u8);
void setTextScale(f64, f64);
void drawTextAt(s32, s32, char *);
extern TypeNames D_803285F4;
extern char D_80328624[];
extern char D_80328634[];
extern char D_8032863C[];
extern char D_80328644[];
extern char *D_80329044[];
extern u8 D_80348B6D[];
extern u8 D_80348B7F;
extern u8 D_80348B87;
extern u8 D_80348B8F;
extern u8 D_80348B97;
extern u8 sGameMode;
void drawTargetLabels(void *arg0, s32 arg1, s32 arg2, s32 arg3);
}

/* Draws the two-line label for one HUD target at (x, y): the name from its flag bits or type code on top, and a mode-dependent caption (pilot control, VS AI/boss, boss attack, life points, defense) underneath. */ void drawTargetLabels(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    TypeNames types;
    char *name;
    s32 type;
    types = D_803285F4;

    setTextScale(1.0, 1.0);
    switch (D_80348B6D[arg3]) {
    case 4:
        name = D_80329044[1];
        break;
    case 2:
        name = D_80329044[2];
        break;
    case 1:
        name = D_80329044[0];
        break;
    case 8:
        name = D_80329044[3];
        break;
    case 0x10:
        name = D_80329044[4];
        break;
    case 0x20:
        name = D_80329044[5];
        break;
    }
    setTextFontIndex(2);
    setTextRgba(0xFF, 0xFF, 0xFF, 0xFF);
    switch (sGameMode) {
    case 0xE:
    switch (*(s32 *)((u8 *)arg0 + 0x1BC)) {
    case 6:
    switch (D_80348B7F) {
    case 4:
        name = D_80329044[1];
        break;
    case 2:
        name = D_80329044[2];
        break;
    case 1:
        name = D_80329044[0];
        break;
    case 8:
        name = D_80329044[3];
        break;
    case 0x10:
        name = D_80329044[4];
        break;
    case 0x20:
        name = D_80329044[5];
        break;
    }
    drawTextAt(arg1, arg2, name);
    drawTextAt(arg1, arg2 - 8, D_80328624);
    break;
    case 7:
    switch (D_80348B8F) {
    case 4:
        name = D_80329044[1];
        break;
    case 2:
        name = D_80329044[2];
        break;
    case 1:
        name = D_80329044[0];
        break;
    case 8:
        name = D_80329044[3];
        break;
    case 0x10:
        name = D_80329044[4];
        break;
    case 0x20:
        name = D_80329044[5];
        break;
    }
    drawTextAt(arg1, arg2, name);
    drawTextAt(arg1, arg2 - 8, D_80328634);
    break;
    default:
    switch (D_80348B87) {
    case 4:
        name = D_80329044[1];
        break;
    case 2:
        name = D_80329044[2];
        break;
    case 1:
        name = D_80329044[0];
        break;
    case 8:
        name = D_80329044[3];
        break;
    case 0x10:
        name = D_80329044[4];
        break;
    case 0x20:
        name = D_80329044[5];
        break;
    }
    drawTextAt(arg1, arg2, name);
    drawTextAt(arg1, arg2 - 8, D_8032863C);
    break;
    }
    break;
    case 0xD:
    switch (D_80348B97) {
    case 4:
        name = D_80329044[1];
        break;
    case 2:
        name = D_80329044[2];
        break;
    case 1:
        name = D_80329044[0];
        break;
    case 8:
        name = D_80329044[3];
        break;
    case 0x10:
        name = D_80329044[4];
        break;
    case 0x20:
        name = D_80329044[5];
        break;
    }
    drawTextAt(arg1, arg2, name);
    drawTextAt(arg1, arg2 - 8, D_80328644);
    break;
    default:
    drawTextAt(arg1, arg2, name);
    type = getEntityTypeCode(arg3);
    drawTextAt(arg1, arg2 - 8, types.name[type]);
    break;
    }
}
