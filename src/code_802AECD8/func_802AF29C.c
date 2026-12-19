#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80211DA4(s32, s32, s32, s32, f32, f32, f32, s32 *, s32 *);
short func_802141C8(s32, s32, s32, s32, f32, f32, f32, s32 *, s32 *, s32 *);
s32 func_802151B8(f32, f32, s32, s32, f32, f32, s32 *, s32 *, s32 *);
s32 func_8021B838(s32, s32);
s32 func_8021BA1C(s32, s32);
s32 func_802A93AC(void *, s32, s32, s32, f32, s32, s32);
s32 func_802A9928(void *, s32, s32, void *, s32, s32);
s32 func_802B09E0(void *, s32, s32, void *);
s32 func_80308728(s32);
f32 func_80318340(s32);
s32 func_803183A0(s32);
extern s8 D_80324964;
extern u8 D_8032AA80;

s32 func_802AF29C(void *arg0, void *arg1, void *arg2, s32 arg3, f32 arg4, s32 arg5, u8 arg6)
{
    s32 sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp60;
    s32 sp5C;
    s32 sp58;
    s32 spPad2[2];
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    sp68 = 0;
    sp58 = func_80308728(*(s32 *)((u8 *)arg0 + 0x65FC));
    if ((*(u8 *)((u8 *)arg0 + 0x3DED) != 0) || (*(u8 *)((u8 *)arg0 + 0x3DEE) != 0) ||
        (*(u8 *)((u8 *)arg0 + 0x3DEF) != 0) || (*(u8 *)((u8 *)arg0 + 0x3DF0) != 0)) {
        D_80324964 = 1;
    }
    if ((sp58 != -1) &&
        ((temp_v0_2 = func_802141C8(sp58, *(s32 *)((u8 *)arg1 + 0x30), *(s32 *)((u8 *)arg1 + 0x34), *(s32 *)((u8 *)arg1 + 0x38),
                                    *(f32 *)((u8 *)arg2 + 0x30), *(f32 *)((u8 *)arg2 + 0x34), *(f32 *)((u8 *)arg2 + 0x38),
                                    &sp64, &sp60, &sp5C)) > 0) &&
        ((temp_v0_3 = func_802A9928(arg0, temp_v0_2, sp64, arg1, arg5, arg6), sp68 = temp_v0_3) != 0)) {
        func_802B09E0(arg0, sp68, arg5, arg1);
        return sp68;
    } else {
        if (arg5 == 1) {
            if ((*(s32 *)((u8 *)arg0 + 0x6FBC) != 0) && (func_80318340(*(s32 *)((u8 *)arg0 + 0x6FBC)) > 2.0f)) {
                func_8021BA1C(func_803183A0(*(s32 *)((u8 *)arg0 + 0x6FBC)), 1);
            }
        }
        sp6C = func_802151B8(*(f32 *)((u8 *)arg1 + 0x30), *(f32 *)((u8 *)arg1 + 0x34), *(s32 *)((u8 *)arg1 + 0x38),
                             *(s32 *)((u8 *)arg2 + 0x30), *(f32 *)((u8 *)arg2 + 0x34), *(f32 *)((u8 *)arg2 + 0x38),
                             &sp64, &sp60, &sp5C);
        if (arg5 == 1) {
            if ((*(s32 *)((u8 *)arg0 + 0x6FBC) != 0) && (func_80318340(*(s32 *)((u8 *)arg0 + 0x6FBC)) > 2.0f)) {
                func_8021B838(func_803183A0(*(s32 *)((u8 *)arg0 + 0x6FBC)), 3);
            }
        }
        if ((sp6C > 0) && ((sp68 = func_802A93AC(arg0, sp6C, sp64, arg3, arg4, arg5, arg6)) != 0)) {
            func_802B09E0(arg0, sp68, arg5, arg1);
        } else {
            u8 D_8032AA80_value = D_8032AA80;
            if ((sp68 == 0) && ((D_8032AA80_value == 7) || (*(s32 *)((u8 *)arg0 + 0x7168) == 5))) {
                sp68 = func_80211DA4(sp58, *(s32 *)((u8 *)arg1 + 0x30), *(s32 *)((u8 *)arg1 + 0x34), *(s32 *)((u8 *)arg1 + 0x38),
                                     *(f32 *)((u8 *)arg2 + 0x30), *(f32 *)((u8 *)arg2 + 0x34), *(f32 *)((u8 *)arg2 + 0x38),
                                     &sp64, &sp60);
            }
            func_802B09E0(arg0, sp68, arg5, arg1);
        }
    }
    return sp68;
}

