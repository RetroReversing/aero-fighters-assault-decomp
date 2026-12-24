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

s32 func_802F7A50(Sel *a, s32 arg1, f32 arg2) {
    s32 ret;
    f32 sy;
    Tbl tbl;
    f32 sx;

    ret = 1;
    a->c8 = a->c8 + arg2;
    a->cc = a->cc - arg2;
    if (a->state == 0xC) {
        tbl = *(Tbl *)D_80328B20;
        sx = getSelectorTableFloat(0, 0);
        sy = getSelectorTableFloat(0, 1);
        if ((sy > 0.0f ? sy : -sy) < 0.2f && a->dx != 6) {
            a->dx = 6;
            a->dy = 6;
        }
        if ((sx > 0.0f ? sx : -sx) < 0.2f && a->dy != 6) {
            a->dx = 6;
            a->dy = 6;
        }
        if (0.8 < (f64)sy && a->dx == 6) {
            a->dx = 1;
        }
        if ((f64)sy < -0.8 && a->dx == 6) {
            a->dx = 2;
        }
        if (0.8 < (f64)sx && a->dy == 6) {
            a->dy = 4;
        }
        if ((f64)sx < -0.8 && a->dy == 6) {
            a->dy = 3;
        }
        if (isButtonJustPressed(0, 0x800) != 0) {
            a->dx = 1;
        }
        if (isButtonJustPressed(0, 0x400) != 0) {
            a->dx = 2;
        }
        if (isButtonJustPressed(0, 0x200) != 0) {
            a->dy = 3;
        }
        if (isButtonJustPressed(0, 0x100) != 0) {
            a->dy = 4;
        }
        if (a->dy == 4) goto c4;
        if (a->dy == 3) goto c3;
        goto cdone;
c4:
        a->idx = a->idx + 1;
        if (a->idx >= 0x1B) {
            a->idx = 0;
        }
        a->dy = 5;
        goto cdone;
c3:
        a->idx = a->idx - 1;
        if (a->idx < 0) {
            a->idx = 0x19;
        }
        a->dy = 5;
cdone:
        switch (a->dx) {
        case 1:
            if (a->idx >= 6) {
                a->idx = a->idx - 6;
            } else if (a->idx < 6) {
                a->idx = a->idx + 0x18;
                if (a->idx >= 0x1B) {
                    a->idx = a->idx - 6;
                }
            } else if (a->idx < 0) {
                a->idx = 0x1A;
            }
            a->dx = 5;
            break;
        case 2:
            a->idx = a->idx + 6;
            if (a->idx == 0x1E) {
                a->idx = 0;
            } else if (a->idx == 0x1F) {
                a->idx = 1;
            } else if (a->idx == 0x20) {
                a->idx = 2;
            } else if (a->idx >= 0x1B) {
                a->idx = a->idx - 0x18;
            }
            a->dx = 5;
            break;
        }
        if (isButtonJustPressed(0, 0x4000) != 0) {
if (a->cnt > 0) {
 a->cnt--;
 a->p[a->cnt] = &D_80328B88;
 }
        }
        if (isButtonJustPressed(0, 0x8000) != 0) {
            if (a->cnt < 3) {
                if (a->idx != 0x1A) {
                    a->p[a->cnt] = tbl.p[a->idx];
                    a->cnt = a->cnt + 1;
                }
            }
        }
        if (isButtonJustPressed(0, 0x1000) != 0 || (isButtonJustPressed(0, 0x8000) != 0 && a->idx == 0x1A)) {
            if (sGameMode != 0xE && sGameMode != 0xD) {
                menuCursorFlags[0x67] = menuCursorFlags[0x67] + 1;
                if (menuCursorFlags[0x67] >= 4) {
                    menuCursorFlags[0x67] = 3;
                }
                switch (a->value) {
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
                D_80348B64[a->value * 3] = *a->p[0];
                D_80348B64[a->value * 3 + 1] = *a->p[1];
                D_80348B64[a->value * 3 + 2] = *a->p[2];
                a->value = -1;
                a->idx = 0;
                a->cnt = 0;
                a->state = 1;
            }
            if (sGameMode == 0xE) {
                switch (a->x1BC) {
                default:
                    D_80348B84[0] = *a->p[0];
                    D_80348B84[1] = *a->p[1];
                    D_80348B84[2] = *a->p[2];
                    break;
                case 6:
                    D_80348B7C[0] = *a->p[0];
                    D_80348B7C[1] = *a->p[1];
                    D_80348B7C[2] = *a->p[2];
                    break;
                case 7:
                    D_80348B8C[0] = *a->p[0];
                    D_80348B8C[1] = *a->p[1];
                    D_80348B8C[2] = *a->p[2];
                    break;
                }
                a->value = -1;
                a->idx = 0;
                a->cnt = 0;
                a->state = 9;
            }
            if (sGameMode == 0xD) {
                D_80348B94[0] = *a->p[0];
                D_80348B94[1] = *a->p[1];
                D_80348B94[2] = *a->p[2];
                a->value = -1;
                a->idx = 0;
                a->cnt = 0;
                a->state = 0xA;
            }
        }
    } else if (a->state == 8) {
        a->c4 = getSlotBaseFloat(gSlotBase);
        if (a->value != -1) {
            a->state = 0xC;
            a->p[0] = &D_80328B8C;
            a->p[1] = &D_80328B90;
            a->p[2] = &D_80328B94;
        } else {
            ret = 0;
            updateControllerChannels();
        }
    } else {
        if (isButtonJustPressed(0, 0x8000) != 0) {
            if (a->x1CA < 5) {
                a->x1CA = a->x1CA + 1;
            }
        }
        if (isButtonJustPressed(0, 0x1000) != 0) {
            switch (a->state) {
            case 3:
                if (a->value != -1) {
                    a->state = 0xC;
                } else {
                    a->state = 0xA;
                }
                break;
            case 11:
                a->state = 0xA;
                break;
            case 4:
                a->c4 = getSlotBaseFloat(gSlotBase);
                if (sGameMode != 9) {
                    a->state = 5;
                } else {
                    ret = 0;
                    updateControllerChannels();
                }
                break;
            case 5:
                if (sGameMode == 0xB || (sGameMode == 7 && !(*(u16 *)(menuCursorFlags + 0x52) & 0x200))) {
                    if (a->value != -1) {
                        a->state = 0xC;
                    } else {
                        a->state = 1;
                    }
                } else {
                    ret = 0;
                    updateControllerChannels();
                }
                break;
            case 1:
                ret = 0;
                updateControllerChannels();
                break;
            case 10:
                ret = 0;
                updateControllerChannels();
                break;
            case 9:
                a->x1C8 = 0;
                ret = 0;
                updateControllerChannels();
                break;
            case 2:
                if (a->value != -1) {
                    a->state = 0xC;
                } else {
                    a->state = 9;
                }
                break;
            case 6:
                a->state = 9;
                break;
            }
        }
    }
    return ret;
}
