#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80308728(void *);
s32 func_802141C8(s32, f32, f32, f32, f32, f32, f32, s32 *, s32 *, s32 *);
s32 func_80211DA4(s32, f32, f32, f32, f32, f32, f32, s32 *, s32 *);
s32 func_802151B8(f32, f32, f32, f32, f32, f32, s32 *, s32 *, s32 *);
extern u8 D_8032AA80;

s32 func_802B1884(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 sp54;
    s32 sp50;
    s32 sp4C;
    s32 sp48;
    s32 sp44;
    s32 sp40;
    u8 d;

    sp54 = 0;
    sp50 = func_80308728(*(void **)(arg0 + 0x65FC));
    sp4C = func_802141C8(sp50, *(f32 *)(arg1 + 0x30), *(f32 *)(arg1 + 0x34), *(f32 *)(arg1 + 0x38), *(f32 *)(arg2 + 0x30), *(f32 *)(arg2 + 0x34), *(f32 *)(arg2 + 0x38), &sp48, &sp44, &sp40);
    if (sp4C > 0) {
        sp54 = 5;
    }
    if (sp54 == 0 && ((d = D_8032AA80) == 7 || *(s32 *)(arg0 + 0x7168) == 5)) {
        sp54 = func_80211DA4(sp50, *(f32 *)(arg1 + 0x30), *(f32 *)(arg1 + 0x34), *(f32 *)(arg1 + 0x38), *(f32 *)(arg2 + 0x30), *(f32 *)(arg2 + 0x34), *(f32 *)(arg2 + 0x38), &sp48, &sp44);
        if (sp4C > 0) {
            sp54 = 5;
        }
    }
    if (sp54 == 0 && (d = D_8032AA80) == 3) {
        if (func_802151B8(*(f32 *)(arg1 + 0x30), *(f32 *)(arg1 + 0x34), *(f32 *)(arg1 + 0x38), *(f32 *)(arg2 + 0x30), *(f32 *)(arg2 + 0x34), *(f32 *)(arg2 + 0x38), &sp48, &sp44, &sp40) > 0) {
            sp54 = 5;
        }
    }
    return sp54;
}

