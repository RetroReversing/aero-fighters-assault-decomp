#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x6D0];
    u8 unk6D0[0x32AC - 0x6D0];
    f32 unk32AC;
    u8 pad32B0[0x4DD4 - 0x32B0];
    f32 mtx1[16];
    u8 pad4E14[0x65B8 - 0x4E14];
    f32 mtx2[16];
} Inner;

typedef struct {
    u8 pad0[0x14];
    Inner *unk14;
    u8 pad18[0x74 - 0x18];
    void *unk74;
    void *unk78;
} Outer;

void func_80205AA0(s32, s32);
void func_802AFFA4(s8 *, s32, s32);
u8 func_80317D90(void *);
f32 func_80318340(void *);
f32 func_80318348(void *);
void math_mtx4Identity(float *);
s32 func_802AF76C(s8 *);
s32 func_802D0154(s8 *, s32, s32);
s32 func_802F71A0(s8 *, s32);

s32 func_80294BC0(Outer *arg0, f32 arg1, s32 arg2) {
    Outer *arg0_copy;
    f32 arg1_copy;
    f32 sp2C;
    f32 sp28;
    f32 sp24;

    arg0_copy = arg0;
    arg1_copy = arg1;
    if (func_80317D90(arg0_copy->unk74) == 0) {
        func_802F71A0((s8 *)arg0_copy->unk14 + 0x6D0, 0);
        math_mtx4Identity(arg0_copy->unk14->mtx2);
        func_802D0154((s8 *)arg0_copy->unk14->mtx2, 0x4096CBE8, 0x7A);
        arg0_copy->unk14->mtx2[12] = -1000.0f;
        arg0_copy->unk14->mtx2[13] = 0.0f;
        arg0_copy->unk14->mtx2[14] = 400.0f;
        func_802AFFA4((s8 *)arg0_copy->unk14, 6, (s32)arg0_copy->unk14->mtx2);
        func_80205AA0(1, 0);
        func_802AF76C((s8 *)arg0_copy->unk14);
    } else if (func_80317D90(arg0_copy->unk78) == 0) {
        func_802F71A0((s8 *)arg0_copy->unk14 + 0x6D0, 0);
        math_mtx4Identity(arg0_copy->unk14->mtx1);
        func_802D0154((s8 *)arg0_copy->unk14->mtx1, 0x4096CBE8, 0x7A);
        arg0_copy->unk14->mtx1[12] = -1000.0f;
        arg0_copy->unk14->mtx1[13] = 0.0f;
        arg0_copy->unk14->mtx1[14] = 400.0f;
        func_802AFFA4((s8 *)arg0_copy->unk14, 7, (s32)arg0_copy->unk14->mtx1);
        func_80205AA0(1, 0);
        func_802AF76C((s8 *)arg0_copy->unk14);
    } else {
        Inner *p = arg0_copy->unk14;
        if (((p->unk32AC - 1.0f) <= arg1_copy) && (arg0_copy->unk14->unk32AC < 1000.0f)) {
            sp24 = func_80318348(arg0_copy->unk74);
            sp2C = func_80318340(arg0_copy->unk74) / sp24;
            sp24 = func_80318348(arg0_copy->unk78);
            sp28 = func_80318340(arg0_copy->unk78) / sp24;
            func_802F71A0((s8 *)arg0_copy->unk14 + 0x6D0, 0);
            if (sp28 < sp2C) {
                func_802AFFA4((s8 *)arg0_copy->unk14, 7, (s32)arg0_copy->unk14->mtx1);
                func_80205AA0(1, 0);
            } else if (sp2C < sp28) {
                func_802AFFA4((s8 *)arg0_copy->unk14, 6, (s32)arg0_copy->unk14->mtx2);
            } else {
                func_802AFFA4((s8 *)arg0_copy->unk14, 8, (s32)arg0_copy->unk14->mtx1);
            }
        }
    }
    return 1;
}

