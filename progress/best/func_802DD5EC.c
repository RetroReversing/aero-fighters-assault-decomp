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

f32 func_80234AF0();                                /* extern */
M2C_UNK func_802C53E8(void *, f32, f32);            /* extern */
M2C_UNK func_802E7EA0(void *);                      /* extern */
M2C_UNK func_802E7ED8(void *);                      /* extern */
f32 func_80317500(void *, s32);                     /* extern */
f32 func_80318340(s32);                             /* extern */
f32 func_80318348(void *);                          /* extern */
f32 func_80318490(void *, s32);                     /* extern */
extern f32 D_80343B78;
extern f32 D_80343B7C;
extern f32 D_80343B80;
extern f32 D_80343B84;
extern f32 D_80343B88;

void func_802DD5EC(u8 *arg0, f32 arg1, f32 arg2) {
    M2C_UNK sp38;
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0, &sp38);
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x29C);
    if (((temp_v0_2 == 5) || (temp_v0_2 == 6)) && (M2C_FIELD(arg0, f32 *, 0x50) == 0.0f)) {
        sp30 = func_80317500(arg0, M2C_FIELD(arg0, s32 *, 0xD8));
        sp2C = func_80318490(arg0, M2C_FIELD(arg0, s32 *, 0xD8));
        if ((M2C_FIELD(arg0, s32 *, 0x664) > 0) && (M2C_FIELD(arg0, f32 *, 0x7C4) < arg1)) {
            M2C_FIELD(arg0, f32 *, 0x7C4) = (f32) (arg1 + 2.0f);
            if ((D_80343B78 < func_80234AF0()) && (arg2 < D_80343B7C) && (sp30 < (D_80343B80 * M2C_FIELD(arg0, f32 *, 0x84))) && (sp2C < M2C_FIELD(arg0, f32 *, 0x80)) && (((temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x29C), (temp_v0_3 == 6)) && (M2C_FIELD(arg0, s32 *, 0x2C) >= 2)) || ((temp_v0_3 == 5) && (M2C_FIELD(arg0, s32 *, 0x30) >= 2))) && (func_80234AF0() < M2C_FIELD(arg0, f32 *, 0x38))) {
                func_802C53E8(arg0 + 0x1398, arg1, arg2);
                func_802E7EA0(arg0);
                M2C_FIELD(arg0, s32 *, 0x664) = (s32) (M2C_FIELD(arg0, s32 *, 0x664) - 1);
            }
        }
        if ((sp30 < (D_80343B84 * M2C_FIELD(arg0, f32 *, 0x7C))) && (sp2C < (M2C_FIELD(arg0, f32 *, 0x78) * 1.5f)) && (((temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x29C), (temp_v0_4 == 6)) && (M2C_FIELD(arg0, s32 *, 0x2C) > 0)) || ((temp_v0_4 == 5) && (M2C_FIELD(arg0, s32 *, 0x30) > 0))) && ((func_80234AF0() < M2C_FIELD(arg0, f32 *, 0x38)) || (temp_v0_5 = M2C_FIELD(arg0, s32 *, 0x18), (temp_v0_5 == 0xE)) || (temp_v0_5 == 0xF) || (temp_v0_5 == 0x10))) {
            func_802C53E8(arg0 + 0x1204, arg1, arg2);
        }
        if ((sp30 < (D_80343B88 * M2C_FIELD(arg0, f32 *, 0x74))) && (sp2C < (M2C_FIELD(arg0, f32 *, 0x70) * 1.5f)) && ((func_80234AF0() < M2C_FIELD(arg0, f32 *, 0x38)) || (temp_v0_6 = M2C_FIELD(arg0, s32 *, 0x18), (temp_v0_6 == 0xE)) || (temp_v0_6 == 0xF) || (temp_v0_6 == 0x10))) {
            func_802C53E8(arg0 + 0x1070, arg1, arg2);
            if (M2C_FIELD(arg0, s32 *, 0xD8) != 0) {
                sp28 = func_80318348(arg0);
                if (func_80318340(M2C_FIELD(arg0, s32 *, 0xD8)) < (sp28 * 0.25f)) {
                    func_802E7ED8(arg0);
                }
            }
        }
    }
}
