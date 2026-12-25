typedef struct NavMenu {
    u8 pad0[8];
    s32 soundBase;      /* 0x08 */
    u8 padC[0xF];
    u8 cursorP1;        /* 0x1B */
    u8 cursorP2;        /* 0x1C */
    u8 pad1D[3];
    u8 *choiceCountsP1; /* 0x20 */
    u8 *choiceCountsP2; /* 0x24 */
    u8 *choicesP1;      /* 0x28 */
    u8 *choicesP2;      /* 0x2C */
    u8 firstP1;         /* 0x30 */
    u8 firstP2;         /* 0x31 */
    u8 lastP1;          /* 0x32 */
    u8 lastP2;          /* 0x33 */
    u8 pad34[0x55];
    u8 activePlayer;    /* 0x89 */
    u8 pad8A[2];
    s32 stickP1;        /* 0x8C */
    s32 stickP2;        /* 0x90 */
} NavMenu;

f32 getSelectorTableFloat(s32 row, s32 col);
void playMenuSound(s32 base);

/* Reads both players' sticks, moves their menu cursors or adjusts the selected choice values, and plays the menu sound when anything changed. */ void updateMenuNavigation(NavMenu *menu, u8 playerCount) {
    f32 stickY1;
    f32 stickX1;
    f32 stickY2;
    f32 stickX2;
    s32 changed;
    s32 next;
    u8 *value;
    u8 cursorIdx;

    stickY1 = getSelectorTableFloat(0, 1);
    stickX1 = getSelectorTableFloat(0, 0);
    stickY2 = getSelectorTableFloat(1, 1);
    stickX2 = getSelectorTableFloat(1, 0);
    changed = 0;

    if (((stickY1 > 0.0f) ? stickY1 : -stickY1) < 0.2f && ((stickX1 > 0.0f) ? stickX1 : -stickX1) < 0.2f && menu->stickP1 != 0) {
        menu->stickP1 = 0;
    }
    if (stickY1 > 0.8f && menu->stickP1 == 0) {
        menu->stickP1 = 1;
    }
    if (stickY1 < -0.8f && menu->stickP1 == 0) {
        menu->stickP1 = 2;
    }
    if (stickX1 > 0.8f && menu->stickP1 == 0) {
        menu->stickP1 = 5;
    }
    if (stickX1 < -0.8f && menu->stickP1 == 0) {
        menu->stickP1 = 4;
    }
    if (((stickY2 > 0.0f) ? stickY2 : -stickY2) < 0.2f && ((stickX2 > 0.0f) ? stickX2 : -stickX2) < 0.2f && menu->stickP2 != 0) {
        menu->stickP2 = 0;
    }
    if (stickY2 > 0.8f && menu->stickP2 == 0) {
        menu->stickP2 = 1;
    }
    if (stickY2 < -0.8f && menu->stickP2 == 0) {
        menu->stickP2 = 2;
    }
    if (stickX2 > 0.8f && menu->stickP2 == 0) {
        menu->stickP2 = 5;
    }
    if (stickX2 < -0.8f && menu->stickP2 == 0) {
        menu->stickP2 = 4;
    }

    if (menu->activePlayer == 1) {
        switch (menu->stickP1) {
        case 1:
            changed = 1;
            cursorIdx = menu->cursorP1;
            next = (cursorIdx == menu->firstP1) ? menu->lastP1 : cursorIdx - 1;
            menu->cursorP1 = next;
            break;
        case 2:
            changed = 1;
            cursorIdx = menu->cursorP1;
            next = (cursorIdx == menu->lastP1) ? menu->firstP1 : cursorIdx + 1;
            menu->cursorP1 = next;
            break;
        case 3:
            break;
        case 4:
            cursorIdx = menu->cursorP1;
            if (menu->choiceCountsP1[cursorIdx] == 0) {
                break;
            }
            if (menu->choicesP1[cursorIdx] == 0) {
                if (cursorIdx == 4) {
                    changed = 1;
                    menu->choicesP1[cursorIdx] = menu->choiceCountsP1[cursorIdx] - 1;
                }
            } else {
                changed = 1;
                value = &menu->choicesP1[cursorIdx];
                *value -= 1;
            }
            break;
        case 5:
            cursorIdx = menu->cursorP1;
            if (menu->choiceCountsP1[cursorIdx] == 0) {
                break;
            }
            if (menu->choicesP1[cursorIdx] >= menu->choiceCountsP1[cursorIdx] - 1) {
                if (cursorIdx == 4) {
                    changed = 1;
                    value = &menu->choicesP1[cursorIdx];
                    *value %= menu->choiceCountsP1[cursorIdx] - 1;
                }
            } else {
                changed = 1;
                value = &menu->choicesP1[cursorIdx];
                *value += 1;
            }
            break;
        }
    }
    if (menu->stickP1 != 0) {
        menu->stickP1 = 3;
    }

    if (menu->activePlayer == 2 || playerCount >= 2) {
        switch (menu->stickP2) {
        case 1:
            changed = 1;
            cursorIdx = menu->cursorP2;
            next = (cursorIdx == menu->firstP2) ? menu->lastP2 : cursorIdx - 1;
            menu->cursorP2 = next;
            break;
        case 2:
            changed = 1;
            cursorIdx = menu->cursorP2;
            next = (cursorIdx == menu->lastP2) ? menu->firstP2 : cursorIdx + 1;
            menu->cursorP2 = next;
            break;
        case 3:
            break;
        case 4:
            cursorIdx = menu->cursorP2;
            if (menu->choiceCountsP2[cursorIdx] != 0) {
                if (menu->choicesP2[cursorIdx] != 0) {
                    changed = 1;
                    value = &menu->choicesP2[cursorIdx];
                    *value -= 1;
                }
            }
            break;
        case 5:
            cursorIdx = menu->cursorP2;
            if (menu->choiceCountsP2[cursorIdx] != 0) {
                if (menu->choicesP2[cursorIdx] < menu->choiceCountsP2[cursorIdx] - 1) {
                    changed = 1;
                    value = &menu->choicesP2[cursorIdx];
                    *value += 1;
                }
            }
            break;
        }
    }
    if (menu->stickP2 != 0) {
        menu->stickP2 = 3;
    }
    if (changed) {
        playMenuSound(menu->soundBase);
    }
}
