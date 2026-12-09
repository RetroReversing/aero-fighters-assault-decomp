s32 func_80308728(void *);
s32 func_802141C8(s32, s32, s32, s32, f32, f32, f32, s32 *, s32 *, s32 *);
s32 func_80211DA4(s32, s32, s32, s32, f32, f32, f32, s32 *, s32 *);
s32 func_802151B8(f32, f32, s32, s32, f32, f32, s32 *, s32 *, s32 *);
extern u8 D_8032AA80;

s32 func_802B1884(s32 sp50, u8 *arg1, u8 *arg2) {
    s32 v1;
    u8 *arg0;
    s32 sp4C;
    s32 sp48;
    s32 sp44;
    s32 sp40;
    s32 ret;

    arg0 = (u8 *)(s32)sp50;
    v1 = 0;
    sp50 = func_80308728(*(void **)(arg0 + 0x65FC));
    sp4C = func_802141C8(sp50, *(s32 *)(arg1 + 0x30), *(s32 *)(arg1 + 0x34), *(s32 *)(arg1 + 0x38), *(f32 *)(arg2 + 0x30), *(f32 *)(arg2 + 0x34), *(f32 *)(arg2 + 0x38), &sp48, &sp44, &sp40);
    if (sp4C > 0) {
        v1 = 5;
    }
    if (v1 == 0 && (D_8032AA80 == 7 || *(s32 *)(arg0 + 0x7168) == 5)) {
        
        v1 = func_80211DA4(sp50, *(s32 *)(arg1 + 0x30), *(s32 *)(arg1 + 0x34), *(s32 *)(arg1 + 0x38), *(f32 *)(arg2 + 0x30), *(f32 *)(arg2 + 0x34), *(f32 *)(arg2 + 0x38), &sp48, &sp44);
        if (sp4C > 0) {
            v1 = 5;
        }
    }
    if (v1 == 0 && D_8032AA80 == 3) {
        if (func_802151B8(*(f32 *)(arg1 + 0x30), *(f32 *)(arg1 + 0x34), *(s32 *)(arg1 + 0x38), *(s32 *)(arg2 + 0x30), *(f32 *)(arg2 + 0x34), *(f32 *)(arg2 + 0x38), &sp48, &sp44, &sp40) > 0) {
            v1 = 5;
        }
    }
    return v1;
}
