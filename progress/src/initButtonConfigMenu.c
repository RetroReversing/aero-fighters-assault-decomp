extern char D_80327014[];
extern u8 D_8032705C[];
extern char D_803270A4[];
extern s32 D_803270BC[];
extern s32 gMenuButtonMasksP1[];
extern s32 gMenuButtonMasksP2[];
typedef struct {
    u8 pad0[0x18];
    u8 b18, b19, b1a, b1b, b1c;
    u8 pad1d[3];
    char *p20;
    char *p24;
    u8 *p28;
    char *p2c;
    u8 b30, b31, b32, b33, b34, b35;
    u8 pad36[2];
    s32 masks[13];
    u8 pad6c[0x89 - 0x6C];
    u8 b89;
} Menu;
/* Initializes a button-config menu: sets its layout and cursor bounds, then fills the per-button mask table for the selected player and maps each mask to its index in the remap table. */ void initButtonConfigMenu(Menu *menu)
{
    s32 button;
    s32 maskIdx;
    s32 buttonMask;
    u8 player;
    s32 cellW = 0x10;
    s32 cellH = 0xF;
    menu->b18 = 3;
    menu->b19 = cellW;
    menu->b1a = cellW;
    menu->b1b = cellH;
    menu->b1c = cellH;
    menu->p20 = D_80327014;
    menu->p24 = D_80327014;
    menu->b89 = menu->p28[5] + 1;
    menu->p28 = D_8032705C;
    menu->p2c = D_803270A4;
    menu->b30 = 0;
    menu->b32 = menu->b19 - 1;
    menu->b31 = 0;
    menu->b33 = menu->b1a - 1;
    menu->b34 = 1;
    menu->b35 = 1;
    for (button = 0; button != 13; button++) {
        player = menu->b89 - 1;
        if (player == 0) {
            buttonMask = gMenuButtonMasksP1[button];
        } else if (player == 1) {
            buttonMask = gMenuButtonMasksP2[button];
        } else {
            buttonMask = gMenuButtonMasksP1[button];
        }
        menu->masks[button] = buttonMask;
        for (maskIdx = 0; maskIdx < 13; maskIdx++) {
            if (D_803270BC[maskIdx] == menu->masks[button]) {
                menu->p28[button] = maskIdx;
                break;
            }
        }
    }
}
