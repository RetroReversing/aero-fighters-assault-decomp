s32 func_80223F70(s32, s32);
s32 func_80223FC4(s32, s32);
s32 func_802AECE0(s32, void *);
s32 func_802C53E8(void *, s32, s32);
s32 func_802C5974(void *, void *, void *);
s32 func_802C5B84(void *, void *, void *);
s32 func_802C5D68(void *, void *, void *);
s32 func_802E7EA0(void *);
extern s32 D_8032AAA4;
extern s32 D_8032AAA8;
extern s32 D_8032AAAC;
extern s32 D_8032AAB0;
extern s32 D_8032AAD8;
extern s32 D_8032AADC;
extern s32 D_8032AAE0;
extern s32 D_8032AAE4;
extern s32 D_8032B734;

void func_802DD944(u8 *arg0, s32 arg1, s32 arg2) {
    u8 t;
    s32 sel;

    if (func_802AECE0(D_8032B734, arg0) != 0) {
        t = *(s32 *)(arg0 + 0x20) & 0xFF;
        if (t == 0) {
            sel = D_8032AAA8;
        } else if (t == 1) {
            sel = D_8032AADC;
        } else {
            sel = D_8032AAA8;
        }
        if (func_80223FC4(*(s32 *)(arg0 + 0x20), sel) != 0) {
            if (*(f32 *)(arg0 + 0x50) == 0.0f) {
                func_802C53E8(arg0 + 0x1204, arg1, arg2);
                if (func_802C5974(arg0 + 0x1204, arg0, arg0 + 0x1204) != 0) {
                    *(s8 *)(arg0 + 0x792) = 1;
                } else {
                    *(s8 *)(arg0 + 0x792) = 0;
                }
            }
        }
        t = *(s32 *)(arg0 + 0x20) & 0xFF;
        if (t == 0) {
            sel = D_8032AAB0;
        } else if (t == 1) {
            sel = D_8032AAE4;
        } else {
            sel = D_8032AAB0;
        }
        if (func_80223FC4(*(s32 *)(arg0 + 0x20), sel) != 0) {
            if (func_802C53E8(arg0 + 0x1398, arg1, arg2) != 0) {
                func_802E7EA0(arg0);
                *(s32 *)(arg0 + 0x664) = *(s32 *)(arg0 + 0x664) - 1;
            }
        }
        t = *(s32 *)(arg0 + 0x20) & 0xFF;
        if (t == 0) {
            sel = D_8032AAAC;
        } else if (t == 1) {
            sel = D_8032AAE0;
        } else {
            sel = D_8032AAAC;
        }
        if (func_80223FC4(*(s32 *)(arg0 + 0x20), sel) != 0) {
            func_802C53E8(arg0 + 0xEDC, arg1, arg2);
            if (func_802C5D68(arg0 + 0xEDC, arg0, arg0 + 0xEDC) != 0) {
                *(s8 *)(arg0 + 0x794) = 1;
            } else {
                *(s8 *)(arg0 + 0x794) = 0;
            }
        }
        t = *(s32 *)(arg0 + 0x20) & 0xFF;
        if (t == 0) {
            sel = D_8032AAA4;
        } else if (t == 1) {
            sel = D_8032AAD8;
        } else {
            sel = D_8032AAA4;
        }
        if (func_80223F70(*(s32 *)(arg0 + 0x20), sel) != 0) {
            func_802C53E8(arg0 + 0x1070, arg1, arg2);
            if (func_802C5B84(arg0 + 0x1070, arg0, arg0 + 0x1070) != 0) {
                *(s8 *)(arg0 + 0x793) = 1;
                return;
            }
            *(s8 *)(arg0 + 0x793) = 0;
        }
    }
}
