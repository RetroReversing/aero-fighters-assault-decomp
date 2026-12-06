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
void func_8022A210(void *, f32, f32, f32); /* matched callee */
s32 func_802AEFA8(void *); /* matched callee */
s32 func_802AF1D4(void *, s32, s32, s32, s32, char); /* matched callee */
void func_802F7A44(void *); /* matched callee */
void func_80317E40(void *, s32); /* matched callee */
void func_80318490(void *, s32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_80200B20(s32, M2C_UNK, f32);           /* extern */
M2C_UNK func_8022EE60(s32, M2C_UNK, s32 **);        /* extern */
M2C_UNK func_8022FCDC(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_802AFEF0(void *, void *, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK func_802CF450(f32, M2C_UNK);                /* extern */
extern void *D_8032AA74;
extern f32 D_803429F0;
extern f32 D_803429F4;
extern f32 D_803429F8;
extern f32 D_803429FC;
extern f32 D_80342A00;
extern f32 D_80342A04;
extern f32 D_80342A08;

void func_802CDC88(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    f32 unset_f0;
    u8 *spC4;
    f32 spC0;
    f32 spA4[3];
    f32 sp74;
    s32 *sp70;
    M2C_UNK sp30;
    f32 temp_fv0;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a2_3;

    spC4 = D_8032AA74;
    func_80318490(arg0, M2C_FIELD(arg0, s32 *, 0x280));
    spC0 = unset_f0;
    func_80317E40(arg0, M2C_FIELD(arg0, s32 *, 0x280));
    func_802CF450(D_803429F0, unset_f0);
    if ((spC0 < D_803429F4) && (M2C_FIELD(arg0, s16 *, 0x284) == 0)) {
        M2C_FIELD(arg0, s16 *, 0x284) = 1;
        M2C_FIELD(arg0, f32 *, 0x288) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x290) = 0.0f;
        func_802F7A44(spC4 + 0x6D0);
        math_mtx4Identity(&sp74);
        spA4[0] = -3296.0f;
        spA4[1] = 350.0f;
        spA4[2] = 410.0f;
        func_8022A210(&sp74, 30.0f, 30.0f, 30.0f);
        temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x66C);
        M2C_FIELD(temp_a2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1C)(M2C_FIELD(temp_a2, s16 *, 0x18) + arg0 + 0x5BC, 0, temp_a2);
        copy_matrix(arg0 + 0x5C0, &sp74);
        M2C_FIELD(arg0, s8 *, 0x668) = 1;
        func_8022EE60(func_802AEFA8(spC4), 0x23, &sp70);
        func_8022FCDC(*sp70, 0, &sp30);
        func_802AF1D4(spC4, *sp70, 0, (s32) &sp30, M2C_FIELD(arg0, s32 *, 0x14), 1);
        func_8022EE60(func_802AEFA8(spC4), 0x39, &sp70);
        func_8022FCDC(*sp70, 0, &sp30);
        func_802AF1D4(spC4, *sp70, 0, (s32) &sp30, M2C_FIELD(arg0, s32 *, 0x14), 1);
        func_802AFEF0(spC4, arg0, 0xC4D88000, 0xC2380000, 672.0f);
    }
    if (M2C_FIELD(arg0, s16 *, 0x284) == 1) {
        M2C_FIELD(arg0, f32 *, 0x290) = (f32) (M2C_FIELD(arg0, f32 *, 0x290) + arg2);
        if (M2C_FIELD(arg0, f32 *, 0x290) > 1.5f) {
            temp_a2_2 = M2C_FIELD(arg0, M2C_UNK **, 0x66C);
            M2C_FIELD(arg0, f32 *, 0x290) = 0.0f;
            M2C_FIELD(temp_a2_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1C)(M2C_FIELD(temp_a2_2, s16 *, 0x18) + arg0 + 0x5BC, 0, temp_a2_2);
        }
        M2C_FIELD(arg0, f32 *, 0x288) = (f32) (M2C_FIELD(arg0, f32 *, 0x288) + arg2);
    }
    if ((M2C_FIELD(arg0, s16 *, 0x284) == 1) && (M2C_FIELD(arg0, f32 *, 0x288) > 10.0f)) {
        temp_a2_3 = M2C_FIELD(arg0, M2C_UNK **, 0x66C);
        M2C_FIELD(arg0, s16 *, 0x284) = 2;
        M2C_FIELD(arg0, f32 *, 0x290) = 0.0f;
        M2C_FIELD(temp_a2_3, M2C_UNK (**)(void *, M2C_UNK, void *), 0x54)(M2C_FIELD(temp_a2_3, s16 *, 0x50) + arg0 + 0x5BC, 0, temp_a2_3);
        func_80200B20(M2C_FIELD(arg0, s32 *, 4), 6, 0.0f);
    }
    if (M2C_FIELD(arg0, s16 *, 0x284) == 2) {
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x290);
        if (temp_fv0 >= 1.0f) {
            M2C_FIELD(arg0, s16 *, 0x284) = 3;
            M2C_FIELD(arg0, f32 *, 0x290) = 0.0f;
            func_802AFEF0(spC4, arg0, 0xC4A8C000, 0x43610000, 100.0f);
        } else if (D_803429F8 < temp_fv0) {
            M2C_FIELD(arg0, f32 *, 0x28C) = (f32) D_803429FC;
        } else if (D_80342A00 < temp_fv0) {
            M2C_FIELD(arg0, f32 *, 0x28C) = (f32) D_80342A04;
        } else if (temp_fv0 >= 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x28C) = (f32) D_80342A08;
        }
        func_80200B20(M2C_FIELD(arg0, s32 *, 4), 6, M2C_FIELD(arg0, f32 *, 0x290));
        M2C_FIELD(arg0, f32 *, 0x290) = (f32) (M2C_FIELD(arg0, f32 *, 0x290) + (M2C_FIELD(arg0, f32 *, 0x28C) * arg2));
    }
    if (M2C_FIELD(arg0, s16 *, 0x284) == 3) {
        if (M2C_FIELD(arg0, f32 *, 0x290) >= 1.0f) {
            M2C_FIELD(arg0, s16 *, 0x284) = 4;
        }
        func_80200B20(M2C_FIELD(arg0, s32 *, 4), 7, M2C_FIELD(arg0, f32 *, 0x290));
        M2C_FIELD(arg0, f32 *, 0x290) = (f32) (M2C_FIELD(arg0, f32 *, 0x290) + (4.0f * arg2));
    }
}
