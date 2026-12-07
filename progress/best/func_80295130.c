/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void copy_matrix(void *, void *); /* matched callee */
void func_8022A590(void *, void *, void *); /* matched callee */
void func_8022AA40(void); /* matched callee */
void func_80234D04(void *, void *, f32); /* matched callee */
void func_80287DC8(s8 *); /* matched callee */
void func_80287DF8(void *, f32); /* matched callee */
void func_802957F8(void *, f32); /* matched callee */
void func_80295804(void *, f32); /* matched callee */
s32 func_802AA268(u8 *, s32, s32, f32); /* matched callee */
void func_80302558(s32, void *, s32); /* matched callee */
M2C_UNK func_8021B4B0(s32, M2C_UNK, void *);        /* extern */
M2C_UNK func_8022A0D0(void *, M2C_UNK, f32, M2C_UNK); /* extern */
f32 func_8023499C();                                /* extern */
M2C_UNK func_8029583C(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_802AA674(u8 *, void *, f32, M2C_UNK, f32, f32, s32, s32, s32); /* extern */
f32 func_802AEE88(u8 *, f32, f32);                  /* extern */
s32 func_802AF580(u8 *, void *, M2C_UNK, s32, f32, s32, s32); /* extern */
M2C_UNK func_802D0154(void *, f32, M2C_UNK);        /* extern */
M2C_UNK func_803207A4(void *, M2C_UNK);             /* extern */
M2C_UNK func_803208E4(void *, s32, void *);         /* extern */
extern u8 D_8032AA80;
extern u8 *D_8033E63C;

u8 func_80295130(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    s32 sp88;
    s32 sp8C;
    f32 unset_f0;
    u8 spD7;
    s32 spD0;
    M2C_UNK sp90;
    f32 sp84;
    f32 sp78[3];
    M2C_UNK sp6C;
    f32 sp68;
    f32 sp64;
    f32 sp60;
    s32 sp5C;
    void *sp58;
    void *sp40;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    s16 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    void *temp_a1;
    void *temp_v0_3;
    void *temp_v0_7;

    { long long phantom_wide = sp88; }
    spD7 = 1;
    spD0 = 0;
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x84);
    temp_a1 = arg0 + 0x88;
    if (temp_fv0 > 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) (temp_fv0 - (50.0f * arg2));
    }
    sp40 = temp_a1;
    copy_matrix(&sp90, temp_a1);
    func_8022A0D0(sp40, 0, M2C_FIELD(arg0, f32 *, 0x84) * arg2, 0);
    func_80302558((s32) (D_8033E63C + 0x8F4), arg0 + 0x64, (s32) sp40);
    temp_v0 = M2C_FIELD(arg0, s16 *, 0x80);
    switch (temp_v0) {
        case 1:
            temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x60);
            switch (temp_v0_4)
            {
              case 0xD:
                func_80287DC8(M2C_FIELD(arg0, s8 **, 0xF0));
                func_8022AA40();
                func_80287DF8(M2C_FIELD(arg0, s8 **, 0xF0), M2C_FIELD(arg0, f32 *, 0xC8) * unset_f0);
                break;

              case 0x16:
                func_80287DC8(M2C_FIELD(arg0, s8 **, 0xF0));
                func_8022AA40();
                func_80287DF8(M2C_FIELD(arg0, s8 **, 0xF0), M2C_FIELD(arg0, f32 *, 0xC8) * unset_f0);
                spD0 = func_802AF580(D_8033E63C, sp40, 0x42000000, M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x4C), 1);
                break;
            }
            break;
        case 2:
            temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x58);
            if ((temp_fv0_2 - arg2) <= M2C_FIELD(arg0, f32 *, 0x5C)) {
                M2C_FIELD(arg0, f32 *, 0x5C) = temp_fv0_2;
                spD7 = 0;
                temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x60);
                if (temp_v0_2 != 0xE) {
                    if (temp_v0_2 != 0xF) {

                    }
                } else {
                    temp_v0_3 = func_802AA674(D_8033E63C, sp40, M2C_FIELD(arg0, f32 *, 0x84), 0x40C00000, 50.0f, 3.0f, M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 1);
                    if (temp_v0_3 != NULL) {
                        sp58 = temp_v0_3;
                        func_8029583C(temp_v0_3, 0, 1);
                        func_80295804(sp58, 23.0f);
                        func_802957F8(sp58, 15.0f);
                    }
                }
            }
            copy_matrix(sp40, &sp90);
            sp60 = M2C_FIELD(arg0, f32 *, 0xB8);
            sp64 = M2C_FIELD(arg0, f32 *, 0xBC);
            sp68 = M2C_FIELD(arg0, f32 *, 0xC0);
            temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0xE4);
            if (temp_fv0_3 != 0.0f) {
                func_802D0154(sp40, temp_fv0_3, 0x78);
            }
            temp_fv0_4 = M2C_FIELD(arg0, f32 *, 0xE8);
            if (temp_fv0_4 != 0.0f) {
                func_802D0154(sp40, temp_fv0_4, 0x79);
            }
            temp_fv0_5 = M2C_FIELD(arg0, f32 *, 0xEC);
            if (temp_fv0_5 != 0.0f) {
                func_802D0154(sp40, temp_fv0_5, 0x7A);
            }
            M2C_FIELD(arg0, f32 *, 0xB8) = sp60;
            M2C_FIELD(arg0, f32 *, 0xBC) = sp64;
            M2C_FIELD(arg0, f32 *, 0xC0) = sp68;
            if (M2C_FIELD(arg0, f32 *, 0xD8) <= M2C_FIELD(arg0, f32 *, 0xDC)) {
                sp78[0] = M2C_FIELD(arg0, f32 *, 0xCC);
                sp78[2] = M2C_FIELD(arg0, f32 *, 0xD4);
                M2C_FIELD(arg0, f32 *, 0xD8) = (f32) (M2C_FIELD(arg0, f32 *, 0xD8) + M2C_FIELD(arg0, f32 *, 0xE0));
                sp78[1] = M2C_FIELD(arg0, f32 *, 0x84) * arg2;
                func_8022A590(arg0 + 0xC, &sp6C, sp78);
            } else {
                sp78[0] = 0.0f;
                sp78[2] = 0.0f;
                sp78[1] = M2C_FIELD(arg0, f32 *, 0x84) * arg2;
                func_8022A590(arg0 + 0xC, &sp6C, sp78);
            }
            func_80234D04(&sp84, &sp6C, -M2C_FIELD(arg0, f32 *, 0xD8));
            M2C_FIELD(arg0, f32 *, 0xB8) = (f32) (M2C_FIELD(arg0, f32 *, 0xB8) + sp84);
            M2C_FIELD(arg0, f32 *, 0xBC) = (f32) (M2C_FIELD(arg0, f32 *, 0xBC) + sp88);
            M2C_FIELD(arg0, f32 *, 0xC0) = (f32) (M2C_FIELD(arg0, f32 *, 0xC0) + sp8C);
            temp_v0_4 = func_802AF580(D_8033E63C, sp40, 0x41800000, M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x4C), 1);
            spD0 = temp_v0_4;
            if (temp_v0_4 != 0) {
                M2C_FIELD(arg0, f32 *, 0x5C) = (f32) M2C_FIELD(arg0, f32 *, 0x58);
                spD7 = 0;
                temp_v0_5 = M2C_FIELD(arg0, s32 *, 0x60);
                if (temp_v0_5 != 0xE) {
                    if (temp_v0_5 != 0xF) {

                    } else {
                        temp_v0_6 = func_802AA268(D_8033E63C, (s32) sp40, 0, 0.7f);
                        if (temp_v0_6 != 0) {
                            sp5C = temp_v0_6;
                            func_80287DF8((void *) sp5C, 12.0f + (func_8023499C(*(s32 *)((u8 *)(arg0) + 0x4)) * 2.0f));
                        }
                    }
                } else {
                    temp_v0_7 = func_802AA674(D_8033E63C, sp40, M2C_FIELD(arg0, f32 *, 0x84), 0x40C00000, 50.0f, 3.0f, M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 1);
                    if (temp_v0_7 != NULL) {
                        sp58 = temp_v0_7;
                        func_8029583C(temp_v0_7, 0x1A7, 0);
                        func_80295804(sp58, 0.0f);
                        func_802957F8(sp58, 7.0f);
                    }
                }
            }
            func_8021B4B0(M2C_FIELD(arg0, s32 *, 4), 0, sp40);
            break;
    }
    if (spD0 != 0) {
        spD7 = 0;
        func_803207A4(arg0, 0);
        func_803208E4(arg0, spD0, sp40);
    }
    if (((M2C_FIELD(arg0, f32 *, 0xC0) - func_802AEE88(D_8033E63C, M2C_FIELD(arg0, f32 *, 0xB8), M2C_FIELD(arg0, f32 *, 0xBC))) <= 0.0f) && (D_8032AA80 != 7)) {
        spD7 = 0;
        func_803207A4(arg0, 0);
        func_803208E4(arg0, 5, sp40);
    }
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) (M2C_FIELD(arg0, f32 *, 0x5C) + arg2);
    if (M2C_FIELD(arg0, f32 *, 0x58) < M2C_FIELD(arg0, f32 *, 0x5C)) {
        spD7 = 0;
        func_803207A4(arg0, 0);
        func_803208E4(arg0, 0, sp40);
    }
    return spD7;
}
