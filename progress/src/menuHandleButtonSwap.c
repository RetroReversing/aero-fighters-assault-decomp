s32 isButtonJustPressed();
s32 playMenuClickSound(s32);
extern s32 D_803270BC[];

/* Handles a menu button press for the current player: finds which button was pressed, and if another slot holds the value that button maps to, swaps the two slots and plays the click sound. Returns 0 when a swap happened. */ s32 menuHandleButtonSwap(u8 *menu) {
    s32 p1;
    s32 p2;
    u8 q1;
    u8 q2;
    u8 q3;
    u8 curSlot;
    u32 curIdx;
    u8 swapIdx;
    s32 buttonIdx;
    s32 t;
    s32 wantVal;
    s32 curVal;

    if (menu[0x89] == 1) {
        curSlot = menu[0x1B];
    } else {
        curSlot = menu[0x1C];
    }
    curIdx = curSlot;
    if (isButtonJustPressed(menu[0x89] - 1, 1) != 0) {
        buttonIdx = 0;
    } else if (isButtonJustPressed(menu[0x89] - 1, 2) != 0) {
        buttonIdx = 1;
    } else if (isButtonJustPressed(menu[0x89] - 1, 4) != 0) {
        buttonIdx = 2;
    } else if (isButtonJustPressed(menu[0x89] - 1, 8) != 0) {
        buttonIdx = 3;
    } else if (isButtonJustPressed(menu[0x89] - 1, 0x10) != 0) {
        buttonIdx = 4;
    } else if (isButtonJustPressed(menu[0x89] - 1, 0x20) != 0) {
        buttonIdx = 5;
    } else if (isButtonJustPressed(menu[0x89] - 1, 0x100) != 0) {
        buttonIdx = 6;
    } else if (isButtonJustPressed(menu[0x89] - 1, 0x200) != 0) {
        buttonIdx = 7;
    } else if (isButtonJustPressed(menu[0x89] - 1, 0x400) != 0) {
        buttonIdx = 8;
    } else if (isButtonJustPressed(menu[0x89] - 1, 0x800) != 0) {
        buttonIdx = 9;
    } else if (isButtonJustPressed(menu[0x89] - 1, 0x2000) != 0) {
        buttonIdx = 10;
    } else if (isButtonJustPressed(menu[0x89] - 1, 0x4000) != 0) {
        buttonIdx = 11;
    } else if (isButtonJustPressed(menu[0x89] - 1, 0x8000) != 0) {
        buttonIdx = 12;
    } else {
        return 1;
    }
    wantVal = D_803270BC[buttonIdx]; curVal = ((s32 *)(menu + 0x38))[curIdx];
    if (wantVal == curVal) {
        return 1;
    }
    swapIdx = 0;
    do {
        if (wantVal == ((s32 *)(menu + 0x38))[swapIdx] && curSlot != swapIdx) {
            ((s32 *)(menu + 0x38))[swapIdx] ^= curVal;
            ((s32 *)(menu + 0x38))[curIdx] ^= ((s32 *)(menu + 0x38))[swapIdx];
            ((s32 *)(menu + 0x38))[swapIdx] ^= ((s32 *)(menu + 0x38))[curIdx];
            break;
        }
        swapIdx++;
    } while (swapIdx < 13);
    playMenuClickSound(*(s32 *)(menu + 8));
    return 0;
}

