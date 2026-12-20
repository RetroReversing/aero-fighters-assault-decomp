#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void func_8021BA1C(s32, s32);
s32 func_8021BA90(void);
void func_8022A0D0(void *, f32, f32, f32);
void func_802C578C(void *, f32);
void func_802C5798(void *, f32);
void func_802C57A4(void *, f32);
void func_802C57B0(void *, f32);
void func_802C57BC(void *, s32);
void func_802C57CC(void *, f32);
void func_802D5074(void *, char);
void func_80318E00(void *, f32);
void func_80318E7C(void *, s32);
void math_mtx4Identity(float *);
s32 func_8021ACB0(s32, s32);
s32 func_8021B838(s32, s32);
s32 func_802C49A0(void *, s32, f32 *, s32);
f32 func_803096D8(f32, s32, s32);

void func_802B3EE4(u8 *arg0, s32 arg1) {
    f32 sp74;
    f32 sp34[16];
    f32 sp30;
    f32 sp2C;
    u8 *vt;

    if (M2C_FIELD(arg0, s32 *, 4) == 0xFFFF) {
        M2C_FIELD(arg0, s32 *, 4) = func_8021BA90();
    }
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 4), arg1);
    if (arg1 == 0x54) {
        func_8021BA1C(M2C_FIELD(arg0, s32 *, 4), 3);
    } else {
        func_8021B838(M2C_FIELD(arg0, s32 *, 4), 3);
    }
    if (arg1 == 0x88) goto L88;
    if (arg1 == 0x68) goto L68;
    if (arg1 == 0x69) goto L69;
    if (arg1 == 0x86) goto L86;
    if (arg1 == 0x87) goto L87;
    if (arg1 != 0x54) goto Ldone;
    goto L54;
L88:
    vt = *(u8 **)(arg0 + 0x1A0);
    M2C_FIELD(vt, void (**)(void *, s32), 0xBC)(*(s16 *)(vt + 0xB8) + arg0, 0x1E);
    M2C_FIELD(arg0, f32 *, 0x44) = 3.0f;
    sp74 = 8.0f;
    sp30 = 6.2f;
    sp2C = -0.5f;
    goto Ldone;
L68:
    vt = *(u8 **)(arg0 + 0x1A0);
    M2C_FIELD(vt, void (**)(void *, s32), 0xBC)(*(s16 *)(vt + 0xB8) + arg0, 0x11);
    M2C_FIELD(arg0, f32 *, 0x44) = 3.0f;
    sp74 = 8.0f;
    sp30 = 5.0f;
    sp2C = -1.0f;
    goto Ldone;
L69:
    vt = *(u8 **)(arg0 + 0x1A0);
    M2C_FIELD(vt, void (**)(void *, s32), 0xBC)(*(s16 *)(vt + 0xB8) + arg0, 0x1B);
    M2C_FIELD(arg0, f32 *, 0x44) = 1.0f;
    sp74 = 64.0f;
    sp30 = 10.7f;
    sp2C = -0.5f;
    goto Ldone;
L86:
    vt = *(u8 **)(arg0 + 0x1A0);
    M2C_FIELD(vt, void (**)(void *, s32), 0xBC)(*(s16 *)(vt + 0xB8) + arg0, 0x1C);
    M2C_FIELD(arg0, f32 *, 0x44) = 2.0f;
    sp74 = 32.0f;
    sp30 = 4.6f;
    sp2C = -0.5f;
    goto Ldone;
L87:
    vt = *(u8 **)(arg0 + 0x1A0);
    M2C_FIELD(vt, void (**)(void *, s32), 0xBC)(*(s16 *)(vt + 0xB8) + arg0, 0x1D);
    M2C_FIELD(arg0, f32 *, 0x44) = 7.0f;
    sp74 = 12.0f;
    sp30 = 6.2f;
    sp2C = -0.5f;
    goto Ldone;
L54:
    vt = *(u8 **)(arg0 + 0x1A0);
    M2C_FIELD(vt, void (**)(void *, s32), 0xBC)(*(s16 *)(vt + 0xB8) + arg0, 0x21);
    M2C_FIELD(arg0, f32 *, 0x44) = 7.0f;
    sp74 = 12.0f;
    sp30 = 6.2f;
    sp2C = -0.5f;
Ldone:
    M2C_FIELD(arg0, void **, 0xC) = arg0 + 0x1A4;
    vt = *(u8 **)(arg0 + 0x27C);
    M2C_FIELD(vt, void (**)(void *), 0x1C)(*(s16 *)(vt + 0x18) + arg0 + 0x1A4);
    vt = *(u8 **)(arg0 + 0x27C);
    M2C_FIELD(vt, void (**)(void *, s32), 0xA4)(*(s16 *)(vt + 0xA0) + arg0 + 0x1A4, M2C_FIELD(arg0, s32 *, 4));
    vt = *(u8 **)(arg0 + 0x27C);
    M2C_FIELD(vt, void (**)(void *, f32), 0x9C)(*(s16 *)(vt + 0x98) + arg0 + 0x1A4, 60.0f);
    func_802D5074(arg0 + 0x1A4, 1);
    vt = *(u8 **)(arg0 + 0x1A0);
    M2C_FIELD(vt, void (**)(void *, s32), 0xB4)(*(s16 *)(vt + 0xB0) + arg0, 5);
    func_80318E00(arg0, func_803096D8(sp74, M2C_FIELD(arg0, s32 *, 0x14), 0));
    func_80318E7C(arg0, 0);
    M2C_FIELD(arg0, f32 *, 0x690) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x69C) = M2C_FIELD(arg0, f32 *, 0x698) = 0.01f;
    M2C_FIELD(arg0, f32 *, 0x694) = 0.0f;
    math_mtx4Identity(sp34);
    func_8022A0D0(sp34, 0.0f, sp30, sp2C);
    func_802C49A0(arg0 + 0x364, 0x29, sp34, M2C_FIELD(arg0, s32 *, 0x14));
    func_802C578C(arg0 + 0x364, 180.0f);
    func_802C5798(arg0 + 0x364, 45.0f);
    func_802C57A4(arg0 + 0x364, -75.0f);
    func_802C57B0(arg0 + 0x364, 750.0f);
    if (arg1 == 0x54) {
        func_802C57BC(arg0 + 0x364, 0);
    }
    func_802C49A0(arg0 + 0x4F8, 0x2C, sp34, M2C_FIELD(arg0, s32 *, 0x14));
    if ((arg1 == 0x69) || (arg1 == 0x54)) {
        func_802C57BC(arg0 + 0x4F8, 0);
    } else {
        func_802C57BC(arg0 + 0x4F8, 0x3E8);
    }
    func_802C57CC(arg0 + 0x4F8, 4.0f);
    func_802C578C(arg0 + 0x4F8, 180.0f);
    func_802C5798(arg0 + 0x4F8, 75.0f);
    func_802C57A4(arg0 + 0x4F8, -75.0f);
    func_802C57B0(arg0 + 0x4F8, 750.0f);
    if ((arg1 == 0x88) || (arg1 == 0x54)) {
        M2C_FIELD(arg0, s8 *, 0x68C) = 0;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x68C) = 1;
}

