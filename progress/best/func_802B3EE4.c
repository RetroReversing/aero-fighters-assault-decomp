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
s32 func_8021ACB0(s32, s32, s32);
s32 func_8021B838(s32, s32);
s32 func_802C49A0(void *, s32, f32 *, s32);
f32 func_803096D8(f32, s32, s32);
extern f32 D_80341644;
extern f32 D_80341648;
extern f32 D_8034164C;
extern f32 D_80341650;
extern f32 D_80341654;
extern f32 D_80341658;

void func_802B3EE4(u8 *arg0, s32 arg1) {
    f32 sp74;
    
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
    s32 __repair_unused_frame_2;
    s32 __repair_unused_frame_3;
    s32 __repair_unused_frame_4;
    s32 __repair_unused_frame_5;
    f32 sp2C;
    void *sp20;
    s32 temp_v0;
    s32 var_a2;
    void *temp_v1;
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 4);
    var_a2 = temp;
    if (var_a2 == 0xFFFF) {
        temp_v0 = func_8021BA90();
        M2C_FIELD(arg0, s32 *, 4) = temp_v0;
        var_a2 = temp_v0;
    }
    func_8021ACB0(var_a2, arg1, var_a2);
    if (arg1 == 0x54) {
        func_8021BA1C(M2C_FIELD(arg0, s32 *, 4), 3);
    } else {
        func_8021B838(M2C_FIELD(arg0, s32 *, 4), 3);
    }
    {
      f32 sp34[4]; f32 sp30; switch (arg1) {
        case 0x54:
            M2C_FIELD(*(void **)(arg0 + 0x1A0), void (**)(void *, s32), 0xBC)(*(s16 *)(*(u8 **)(arg0 + 0x1A0) + 0xB8) + arg0, 0x21);
            M2C_FIELD(arg0, f32 *, 0x44) = 7.0f;
            sp74 = 12.0f;
            sp30 = 6.2f;
            sp2C = -0.5f;
            break;
        case 0x68:
            M2C_FIELD(*(void **)(arg0 + 0x1A0), void (**)(void *, s32, s32), 0xBC)(*(s16 *)(*(u8 **)(arg0 + 0x1A0) + 0xB8) + arg0, 0x11, arg1);
            M2C_FIELD(arg0, f32 *, 0x44) = 3.0f;
            sp74 = 8.0f;
            sp30 = 5.0f;
            sp2C = -1.0f;
            break;
        case 0x69:
            M2C_FIELD(*(void **)(arg0 + 0x1A0), void (**)(void *, s32, s32), 0xBC)(*(s16 *)(*(u8 **)(arg0 + 0x1A0) + 0xB8) + arg0, 0x1B, arg1);
            M2C_FIELD(arg0, f32 *, 0x44) = 1.0f;
            sp74 = 64.0f;
            sp30 = 10.7f;
            sp2C = -0.5f;
            break;
        case 0x86:
            M2C_FIELD(*(void **)(arg0 + 0x1A0), void (**)(void *, s32, s32), 0xBC)(*(s16 *)(*(u8 **)(arg0 + 0x1A0) + 0xB8) + arg0, 0x1C, arg1);
            M2C_FIELD(arg0, f32 *, 0x44) = 2.0f;
            sp74 = 32.0f;
            sp30 = 4.6f;
            sp2C = -0.5f;
            break;
        case 0x87:
            M2C_FIELD(*(void **)(arg0 + 0x1A0), void (**)(void *, s32, s32), 0xBC)(*(s16 *)(*(u8 **)(arg0 + 0x1A0) + 0xB8) + arg0, 0x1D, arg1);
            M2C_FIELD(arg0, f32 *, 0x44) = 7.0f;
            sp74 = 12.0f;
            sp30 = 6.2f;
            sp2C = -0.5f;
            break;
        case 0x88:
            M2C_FIELD(*(void **)(arg0 + 0x1A0), void (**)(void *, s32, s32), 0xBC)(*(s16 *)(*(u8 **)(arg0 + 0x1A0) + 0xB8) + arg0, 0x1E, arg1);
            M2C_FIELD(arg0, f32 *, 0x44) = 3.0f;
            sp74 = 8.0f;
            sp30 = 6.2f;
            sp2C = -0.5f;
            break;
    }
    do { do { do { temp_v1 = arg0 + 0x1A4; } while (0); } while (0); } while (0);
    M2C_FIELD(arg0, void **, 0xC) = temp_v1;
    sp20 = temp_v1;
    M2C_FIELD(*(void **)(arg0 + 0x27C), void (**)(void *), 0x1C)(*(s16 *)(*(u8 **)(arg0 + 0x27C) + 0x18) + arg0 + 0x1A4);
    M2C_FIELD(*(void **)(arg0 + 0x27C), void (**)(void *, s32), 0xA4)(*(s16 *)(*(u8 **)(arg0 + 0x27C) + 0xA0) + arg0 + 0x1A4, M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(*(void **)(arg0 + 0x27C), void (**)(void *, f32), 0x9C)(*(s16 *)(*(u8 **)(arg0 + 0x27C) + 0x98) + arg0 + 0x1A4, 60.0f);
    func_802D5074(sp20, 1);
    M2C_FIELD(*(void **)(arg0 + 0x1A0), void (**)(void *, s32), 0xB4)(*(s16 *)(*(u8 **)(arg0 + 0x1A0) + 0xB0) + arg0, 5);
    func_80318E00(arg0, func_803096D8(sp74, M2C_FIELD(arg0, s32 *, 0x14), 0));
    func_80318E7C(arg0, 0);
    M2C_FIELD(arg0, f32 *, 0x690) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x69C) = M2C_FIELD(arg0, f32 *, 0x698) = 0.01f;
    M2C_FIELD(arg0, f32 *, 0x694) = 0.0f;
    math_mtx4Identity(sp34);
    func_8022A0D0(sp34, 0.0f, sp30, sp2C);
    sp20 = arg0 + 0x364;
    func_802C49A0(sp20, 0x29, sp34, M2C_FIELD(arg0, s32 *, 0x14));
    func_802C578C(sp20, 180.0f);
    func_802C5798(sp20, 45.0f);
    func_802C57A4(sp20, -75.0f);
    func_802C57B0(sp20, 750.0f);
    if (arg1 == 0x54) {
        func_802C57BC(sp20, 0);
    }
    sp20 = arg0 + 0x4F8;
    func_802C49A0(sp20, 0x2C, sp34, M2C_FIELD(arg0, s32 *, 0x14));
    if ((arg1 == 0x69) || (arg1 == 0x54)) {
        func_802C57BC(sp20, 0);
    } else {
        func_802C57BC(sp20, 0x3E8);
    }
    func_802C57CC(sp20, 4.0f);
    func_802C578C(sp20, 180.0f);
    func_802C5798(sp20, 75.0f);
    func_802C57A4(sp20, -75.0f);
    func_802C57B0(sp20, 750.0f);
    if ((arg1 == 0x88) || (arg1 == 0x54)) {
        M2C_FIELD(arg0, s8 *, 0x68C) = 0;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x68C) = 1;
} }
