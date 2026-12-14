#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 func_80234AF0();
s32 func_802C53E8(void *, f32, f32);
s32 func_802E7EA0(void *);
s32 func_802E7ED8(void *);
f32 func_80317500(void *, s32);
f32 func_80318340(s32);
f32 func_80318348(void *);
f32 func_80318490(void *, s32);
extern f32 D_80343B78;
extern f32 D_80343B7C;
extern f32 D_80343B80[];
extern f32 D_80343B84[];
extern f32 D_80343B88[];

void func_802DD5EC(u8 *arg0, f32 arg1, f32 arg2) {
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    void *temp_v0;
    s32 sp38[10];
    s32 __repair_unused_frame_0;
    f32 sp30;
    f32 sp2C;
    f32 sp28;

    temp_v0 = *(void **)(arg0 + 0x1A0);
    (*(void (**)(void *, s32 *))((u8 *)temp_v0 + 0x64))(arg0 + *(s16 *)((u8 *)temp_v0 + 0x60), &sp38);
    temp_v0_2 = *(s32 *)(arg0 + 0x29C);
    if (((temp_v0_2 == 5) || (temp_v0_2 == 6)) && (*(f32 *)(arg0 + 0x50) == 0.0f)) {
        sp30 = func_80317500(arg0, *(s32 *)(arg0 + 0xD8));
        sp2C = func_80318490(arg0, *(s32 *)(arg0 + 0xD8));
        if ((*(s32 *)(arg0 + 0x664) > 0) && (*(f32 *)(arg0 + 0x7C4) < arg1)) {
            *(f32 *)(arg0 + 0x7C4) = arg1 + 2.0f;
            if ((D_80343B78 < func_80234AF0()) && (arg2 < D_80343B7C) && (sp30 < (*(f32 *)(arg0 + 0x84) * D_80343B80[0])) && (sp2C < *(f32 *)(arg0 + 0x80)) && ((((temp_v0_3 = *(s32 *)(arg0 + 0x29C)) == 6) && (*(s32 *)(arg0 + 0x2C) >= 2)) || ((temp_v0_3 == 5) && (*(s32 *)(arg0 + 0x30) >= 2))) && (func_80234AF0() < *(f32 *)(arg0 + 0x38))) {
                func_802C53E8(arg0 + 0x1398, arg1, arg2);
                func_802E7EA0(arg0);
                *(s32 *)(arg0 + 0x664) = *(s32 *)(arg0 + 0x664) - 1;
            }
        }
        if ((sp30 < (*(f32 *)(arg0 + 0x7C) * D_80343B84[0])) && (sp2C < (*(f32 *)(arg0 + 0x78) * 1.5f)) && ((((temp_v0_4 = *(s32 *)(arg0 + 0x29C)) == 6) && (*(s32 *)(arg0 + 0x2C) > 0)) || ((temp_v0_4 == 5) && (*(s32 *)(arg0 + 0x30) > 0))) && ((func_80234AF0() < *(f32 *)(arg0 + 0x38)) || ((temp_v0_5 = *(s32 *)(arg0 + 0x18)) == 0xE) || (temp_v0_5 == 0xF) || (temp_v0_5 == 0x10))) {
            func_802C53E8(arg0 + 0x1204, arg1, arg2);
        }
        if ((sp30 < (*(f32 *)(arg0 + 0x74) * D_80343B88[0])) && (sp2C < (*(f32 *)(arg0 + 0x70) * 1.5f)) && ((func_80234AF0() < *(f32 *)(arg0 + 0x38)) || ((temp_v0_6 = *(s32 *)(arg0 + 0x18)) == 0xE) || (temp_v0_6 == 0xF) || (temp_v0_6 == 0x10))) {
            func_802C53E8(arg0 + 0x1070, arg1, arg2);
            if (*(s32 *)(arg0 + 0xD8) != 0) {
                sp28 = func_80318348(arg0);
                if (func_80318340(*(s32 *)(arg0 + 0xD8)) < (sp28 * 0.25f)) {
                    func_802E7ED8(arg0);
                }
            }
        }
    }
}
