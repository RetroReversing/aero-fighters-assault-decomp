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

void updateMenuNavigation(NavMenu *menu, u8 numPlayers) {
    f32 y1;
    f32 x1;
    f32 y2;
    f32 x2;
    s32 changed;
    s32 next;
    u8 *value;
    u8 idx;

    y1 = getSelectorTableFloat(0, 1);
    x1 = getSelectorTableFloat(0, 0);
    y2 = getSelectorTableFloat(1, 1);
    x2 = getSelectorTableFloat(1, 0);
    changed = 0;

    if (((y1 > 0.0f) ? y1 : -y1) < 0.2f && ((x1 > 0.0f) ? x1 : -x1) < 0.2f && menu->stickP1 != 0) {
        menu->stickP1 = 0;
    }
    if (y1 > 0.8f && menu->stickP1 == 0) {
        menu->stickP1 = 1;
    }
    if (y1 < -0.8f && menu->stickP1 == 0) {
        menu->stickP1 = 2;
    }
    if (x1 > 0.8f && menu->stickP1 == 0) {
        menu->stickP1 = 5;
    }
    if (x1 < -0.8f && menu->stickP1 == 0) {
        menu->stickP1 = 4;
    }
    if (((y2 > 0.0f) ? y2 : -y2) < 0.2f && ((x2 > 0.0f) ? x2 : -x2) < 0.2f && menu->stickP2 != 0) {
        menu->stickP2 = 0;
    }
    if (y2 > 0.8f && menu->stickP2 == 0) {
        menu->stickP2 = 1;
    }
    if (y2 < -0.8f && menu->stickP2 == 0) {
        menu->stickP2 = 2;
    }
    if (x2 > 0.8f && menu->stickP2 == 0) {
        menu->stickP2 = 5;
    }
    if (x2 < -0.8f && menu->stickP2 == 0) {
        menu->stickP2 = 4;
    }

    if (menu->activePlayer == 1) {
        switch (menu->stickP1) {
        case 1:
            changed = 1;
            idx = menu->cursorP1;
            next = (idx == menu->firstP1) ? menu->lastP1 : idx - 1;
            menu->cursorP1 = next;
            break;
        case 2:
            changed = 1;
            idx = menu->cursorP1;
            next = (idx == menu->lastP1) ? menu->firstP1 : idx + 1;
            menu->cursorP1 = next;
            break;
        case 3:
            break;
        case 4:
            idx = menu->cursorP1;
            if (menu->choiceCountsP1[idx] == 0) {
                break;
            }
            if (menu->choicesP1[idx] == 0) {
                if (idx == 4) {
                    changed = 1;
                    menu->choicesP1[idx] = menu->choiceCountsP1[idx] - 1;
                }
            } else {
                changed = 1;
                value = &menu->choicesP1[idx];
                *value -= 1;
            }
            break;
        case 5:
            idx = menu->cursorP1;
            if (menu->choiceCountsP1[idx] == 0) {
                break;
            }
            if (menu->choicesP1[idx] >= menu->choiceCountsP1[idx] - 1) {
                if (idx == 4) {
                    changed = 1;
                    value = &menu->choicesP1[idx];
                    *value %= menu->choiceCountsP1[idx] - 1;
                }
            } else {
                changed = 1;
                value = &menu->choicesP1[idx];
                *value += 1;
            }
            break;
        }
    }
    if (menu->stickP1 != 0) {
        menu->stickP1 = 3;
    }

    if (menu->activePlayer == 2 || numPlayers >= 2) {
        switch (menu->stickP2) {
        case 1:
            changed = 1;
            idx = menu->cursorP2;
            next = (idx == menu->firstP2) ? menu->lastP2 : idx - 1;
            menu->cursorP2 = next;
            break;
        case 2:
            changed = 1;
            idx = menu->cursorP2;
            next = (idx == menu->lastP2) ? menu->firstP2 : idx + 1;
            menu->cursorP2 = next;
            break;
        case 3:
            break;
        case 4:
            idx = menu->cursorP2;
            if (menu->choiceCountsP2[idx] != 0) {
                if (menu->choicesP2[idx] != 0) {
                    changed = 1;
                    value = &menu->choicesP2[idx];
                    *value -= 1;
                }
            }
            break;
        case 5:
            idx = menu->cursorP2;
            if (menu->choiceCountsP2[idx] != 0) {
                if (menu->choicesP2[idx] < menu->choiceCountsP2[idx] - 1) {
                    changed = 1;
                    value = &menu->choicesP2[idx];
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
