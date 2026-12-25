f32 getSelectorTableFloat(s32, s32);
s32 isButtonJustPressed(s32, s32);
f32 getSlotBaseFloat(void *);
s32 updateControllerChannels(void);
extern u8 D_80328B20[];
extern u8 D_80328B88;
extern u8 D_80328B8C;
extern u8 D_80328B90;
extern u8 D_80328B94;
extern void *gSlotBase;
extern u8 sGameMode;
extern u8 menuCursorFlags[];
extern u8 D_80348B64[];
extern u8 D_80348B7C[];
extern u8 D_80348B84[];
extern u8 D_80348B8C[];
extern u8 D_80348B94[];

typedef struct { u8 *p[26]; } Tbl;

typedef struct Sel {
    u8 pad0[4];
    u8 state;
    u8 pad5[0xC4 - 5];
    f32 c4;
    f32 c8;
    f32 cc;
    u8 padD0[0x110 - 0xD0];
    s16 idx;
    u8 dx;
    u8 dy;
    s32 value;
    u8 *p[3];
    u8 pad124[4];
    u8 cnt;
    u8 pad129[0x1BC - 0x129];
    s32 x1BC;
    u8 pad1C0[8];
    s8 x1C8;
    u8 pad1C9;
    u8 x1CA;
} Sel;

/* Per-frame update for the name-entry screen: the stick moves a 6x? letter cursor
   over the alphabet table, A appends the letter, B deletes, Start confirms and saves
   the three initials into the record for the current game mode. Returns 0 when the
   menu hands control back. */
/* Per-frame update for the name-entry screen: the stick moves the letter cursor over the alphabet table, A appends a letter, B deletes, Start confirms and saves the three initials. Returns 0 when the menu hands control back. */ s32 updateNameEntry(Sel *sel, s32 unused, f32 dt) {
    s32 stillActive;
    f32 stickY;
    Tbl charTable;
    f32 stickX;

    stillActive = 1;
    sel->c8 = sel->c8 + dt;
    sel->cc = sel->cc - dt;
    if (sel->state == 0xC) {
        charTable = *(Tbl *)D_80328B20;
        stickX = getSelectorTableFloat(0, 0);
        stickY = getSelectorTableFloat(0, 1);
        if ((stickY > 0.0f ? stickY : -stickY) < 0.2f && sel->dx != 6) {
            sel->dx = 6;
            sel->dy = 6;
        }
        if ((stickX > 0.0f ? stickX : -stickX) < 0.2f && sel->dy != 6) {
            sel->dx = 6;
            sel->dy = 6;
        }
        if (0.8 < (f64)stickY && sel->dx == 6) {
            sel->dx = 1;
        }
        if ((f64)stickY < -0.8 && sel->dx == 6) {
            sel->dx = 2;
        }
        if (0.8 < (f64)stickX && sel->dy == 6) {
            sel->dy = 4;
        }
        if ((f64)stickX < -0.8 && sel->dy == 6) {
            sel->dy = 3;
        }
        if (isButtonJustPressed(0, 0x800) != 0) {
            sel->dx = 1;
        }
        if (isButtonJustPressed(0, 0x400) != 0) {
            sel->dx = 2;
        }
        if (isButtonJustPressed(0, 0x200) != 0) {
            sel->dy = 3;
        }
        if (isButtonJustPressed(0, 0x100) != 0) {
            sel->dy = 4;
        }
        if (sel->dy == 4) goto c4;
        if (sel->dy == 3) goto c3;
        goto cdone;
c4:
        sel->idx = sel->idx + 1;
        if (sel->idx >= 0x1B) {
            sel->idx = 0;
        }
        sel->dy = 5;
        goto cdone;
c3:
        sel->idx = sel->idx - 1;
        if (sel->idx < 0) {
            sel->idx = 0x19;
        }
        sel->dy = 5;
cdone:
        switch (sel->dx) {
        case 1:
            if (sel->idx >= 6) {
                sel->idx = sel->idx - 6;
            } else if (sel->idx < 6) {
                sel->idx = sel->idx + 0x18;
                if (sel->idx >= 0x1B) {
                    sel->idx = sel->idx - 6;
                }
            } else if (sel->idx < 0) {
                sel->idx = 0x1A;
            }
            sel->dx = 5;
            break;
        case 2:
            sel->idx = sel->idx + 6;
            if (sel->idx == 0x1E) {
                sel->idx = 0;
            } else if (sel->idx == 0x1F) {
                sel->idx = 1;
            } else if (sel->idx == 0x20) {
                sel->idx = 2;
            } else if (sel->idx >= 0x1B) {
                sel->idx = sel->idx - 0x18;
            }
            sel->dx = 5;
            break;
        }
        if (isButtonJustPressed(0, 0x4000) != 0) {
            if (sel->cnt > 0) {
                sel->cnt--;
                sel->p[sel->cnt] = &D_80328B88;
            }
        }
        if (isButtonJustPressed(0, 0x8000) != 0) {
            if (sel->cnt < 3) {
                if (sel->idx != 0x1A) {
                    sel->p[sel->cnt] = charTable.p[sel->idx];
                    sel->cnt = sel->cnt + 1;
                }
            }
        }
        if (isButtonJustPressed(0, 0x1000) != 0 || (isButtonJustPressed(0, 0x8000) != 0 && sel->idx == 0x1A)) {
            if (sGameMode != 0xE && sGameMode != 0xD) {
                menuCursorFlags[0x67] = menuCursorFlags[0x67] + 1;
                if (menuCursorFlags[0x67] >= 4) {
                    menuCursorFlags[0x67] = 3;
                }
                switch (sel->value) {
                case 0:
                    D_80348B64[6] = D_80348B64[3];
                    D_80348B64[7] = D_80348B64[4];
                    D_80348B64[8] = D_80348B64[5];
                    D_80348B64[3] = D_80348B64[0];
                    D_80348B64[4] = D_80348B64[1];
                    D_80348B64[5] = D_80348B64[2];
                    break;
                case 1:
                    D_80348B64[6] = D_80348B64[3];
                    D_80348B64[7] = D_80348B64[4];
                    D_80348B64[8] = D_80348B64[5];
                    break;
                }
                D_80348B64[sel->value * 3] = *sel->p[0];
                D_80348B64[sel->value * 3 + 1] = *sel->p[1];
                D_80348B64[sel->value * 3 + 2] = *sel->p[2];
                sel->value = -1;
                sel->idx = 0;
                sel->cnt = 0;
                sel->state = 1;
            }
            if (sGameMode == 0xE) {
                switch (sel->x1BC) {
                default:
                    D_80348B84[0] = *sel->p[0];
                    D_80348B84[1] = *sel->p[1];
                    D_80348B84[2] = *sel->p[2];
                    break;
                case 6:
                    D_80348B7C[0] = *sel->p[0];
                    D_80348B7C[1] = *sel->p[1];
                    D_80348B7C[2] = *sel->p[2];
                    break;
                case 7:
                    D_80348B8C[0] = *sel->p[0];
                    D_80348B8C[1] = *sel->p[1];
                    D_80348B8C[2] = *sel->p[2];
                    break;
                }
                sel->value = -1;
                sel->idx = 0;
                sel->cnt = 0;
                sel->state = 9;
            }
            if (sGameMode == 0xD) {
                D_80348B94[0] = *sel->p[0];
                D_80348B94[1] = *sel->p[1];
                D_80348B94[2] = *sel->p[2];
                sel->value = -1;
                sel->idx = 0;
                sel->cnt = 0;
                sel->state = 0xA;
            }
        }
    } else if (sel->state == 8) {
        sel->c4 = getSlotBaseFloat(gSlotBase);
        if (sel->value != -1) {
            sel->state = 0xC;
            sel->p[0] = &D_80328B8C;
            sel->p[1] = &D_80328B90;
            sel->p[2] = &D_80328B94;
        } else {
            stillActive = 0;
            updateControllerChannels();
        }
    } else {
        if (isButtonJustPressed(0, 0x8000) != 0) {
            if (sel->x1CA < 5) {
                sel->x1CA = sel->x1CA + 1;
            }
        }
        if (isButtonJustPressed(0, 0x1000) != 0) {
            switch (sel->state) {
            case 3:
                if (sel->value != -1) {
                    sel->state = 0xC;
                } else {
                    sel->state = 0xA;
                }
                break;
            case 11:
                sel->state = 0xA;
                break;
            case 4:
                sel->c4 = getSlotBaseFloat(gSlotBase);
                if (sGameMode != 9) {
                    sel->state = 5;
                } else {
                    stillActive = 0;
                    updateControllerChannels();
                }
                break;
            case 5:
                if (sGameMode == 0xB || (sGameMode == 7 && !(*(u16 *)(menuCursorFlags + 0x52) & 0x200))) {
                    if (sel->value != -1) {
                        sel->state = 0xC;
                    } else {
                        sel->state = 1;
                    }
                } else {
                    stillActive = 0;
                    updateControllerChannels();
                }
                break;
            case 1:
                stillActive = 0;
                updateControllerChannels();
                break;
            case 10:
                stillActive = 0;
                updateControllerChannels();
                break;
            case 9:
                sel->x1C8 = 0;
                stillActive = 0;
                updateControllerChannels();
                break;
            case 2:
                if (sel->value != -1) {
                    sel->state = 0xC;
                } else {
                    sel->state = 9;
                }
                break;
            case 6:
                sel->state = 9;
                break;
            }
        }
    }
    return stillActive;
}
