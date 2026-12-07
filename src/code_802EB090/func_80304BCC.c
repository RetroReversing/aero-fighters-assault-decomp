#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 D_8032A918;
s32 func_80231A24();
s32 func_80304D80(f32, void *, void *, void *, void *, s32);

void func_80304BCC(u8 *arg0, s32 arg1, f32 arg2)
{
    s32 temp_s1;
    s32 temp_v0;
    s32 v1;
    u8 *a3;

    temp_v0 = *(s32 *) (arg0 + 0x348);
    temp_s1 = *(s32 *) (arg0 + 0x350);
    if (temp_v0 < 3) {
        func_80231A24(&D_8032A918);
        return;
    }
    v1 = temp_v0 - 1;
    if (temp_s1 == 1) {
        func_80304D80(arg2, arg0, arg0, arg0 + 0x1C, arg0 + 0x38, arg1);
    } else if (temp_s1 == v1) {
        a3 = (u8 *)((s32)arg0 + temp_s1 * 0x1C);
        func_80304D80(arg2, a3 - 0x38, a3 - 0x1C, a3, a3, arg1);
    } else {
        a3 = (u8 *)((s32)arg0 + temp_s1 * 0x1C);
        func_80304D80(arg2, a3 - 0x38, a3 - 0x1C, a3, a3 + 0x1C, arg1);
    }
    v1 = temp_v0 - 1;
    if (arg2 >= 1.0f) {
        *(s32 *) (arg0 + 0x350) = *(s32 *) (arg0 + 0x350) + 1;
    }
    if (v1 < temp_s1) {
        *(s32 *) (arg0 + 0x350) = 1;
    }
}


