/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_80234AF0();                                /* extern */
s32 func_802C53E8(void *, f32, s32);                /* extern */
f32 func_802CF450(f32, f32);                        /* extern */
f32 func_802D2554(s32);                             /* extern */
M2C_UNK func_802E83B4(void *);                      /* extern */
f32 func_80317E40(void *, s32);                     /* extern */
f32 func_80318490(void *, s32);                     /* extern */
extern f32 D_8032AA78;
extern f32 D_8032AA7C;
extern f32 D_80343D34;
extern f32 D_80343D38;

void func_802E1D30(u8 *arg0, f32 arg1, s32 arg2) {
    f32 sp74;
    f32 sp70;
    M2C_UNK sp24;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    s32 temp_a1;
    s32 temp_t2;
    s32 temp_v0;
    s32 temp_v0_3;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 == 2) {
        M2C_FIELD(arg0, f32 *, 0x38) = (f32) ((D_8032AA78 * 0.5f) + ((f32) M2C_FIELD(arg0, s32 *, 0x34) * 0.25f));
    } else if (temp_v0 == 1) {
        M2C_FIELD(arg0, f32 *, 0x38) = (f32) ((D_8032AA7C * 0.5f) + ((f32) M2C_FIELD(arg0, s32 *, 0x34) * 0.25f));
    }
    temp_a1 = M2C_FIELD(arg0, s32 *, 0xE0);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) ((M2C_FIELD(arg0, f32 *, 0x38) * D_80343D34) + D_80343D38);
    if (temp_a1 != 0) {
        sp74 = func_80318490(arg0, temp_a1);
        temp_fv0 = func_80317E40(arg0, M2C_FIELD(arg0, s32 *, 0xE0));
        M2C_FIELD(arg0, f32 *, 0x118) = sp74;
        if ((M2C_FIELD(arg0, f32 *, 0x68) + (1.0f + (2.0f * (1.0f - M2C_FIELD(arg0, f32 *, 0x38))))) < arg1) {
            sp70 = temp_fv0;
            M2C_FIELD(arg0, f32 *, 0x5CC) = (f32) (((func_80234AF0() - 0.5f) * 800.0f) + 1200.0f);
            temp_fv0_2 = func_802CF450(M2C_FIELD(arg0, f32 *, 0xB0), temp_fv0);
            M2C_FIELD(arg0, f32 *, 0x10C) = temp_fv0_2;
            if (temp_fv0_2 >= 0.0f) {
                M2C_FIELD(arg0, f32 *, 0x9C) = -1.0f;
            } else {
                M2C_FIELD(arg0, f32 *, 0x9C) = 1.0f;
            }
            if ((M2C_FIELD(arg0, f32 *, 0x38) < func_80234AF0()) && (func_80234AF0() > 0.5f)) {
                M2C_FIELD(arg0, f32 *, 0x9C) = (f32) (M2C_FIELD(arg0, f32 *, 0x9C) * -1.0f);
            }
            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0x9C);
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) (func_80234AF0() + arg1);
        }
        M2C_FIELD(arg0, f32 *, 0x9C) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
        if (sp74 < 200.0f) {
            M2C_FIELD(arg0, f32 *, 0x98) = (f32) M2C_FIELD(arg0, f32 *, 0x88);
        } else {
            M2C_FIELD(arg0, f32 *, 0x98) = func_802D2554(M2C_FIELD(arg0, s32 *, 0xC));
        }
    }
    temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0x8C);
    if (temp_fv0_3 < M2C_FIELD(arg0, f32 *, 0x98)) {
        M2C_FIELD(arg0, f32 *, 0x98) = temp_fv0_3;
    }
    if ((M2C_FIELD(arg0, s32 *, 0xF4) != 0) && ((M2C_FIELD(arg0, f32 *, 0x768) + 1.0f) < arg1)) {
        M2C_FIELD(arg0, f32 *, 0x768) = arg1;
        if (func_80234AF0() < M2C_FIELD(arg0, f32 *, 0x38)) {
            temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
            M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_2, s16 *, 0x60) + arg0, &sp24);
            temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x18);
            if ((temp_v0_3 != 0x11) && (temp_v0_3 != 0xE) && (temp_v0_3 != 0xF) && (temp_v0_3 != 0x10) && (func_802C53E8(arg0 + 0xEDC, arg1, arg2) != 0)) {
                M2C_FIELD(arg0, s8 *, 0xF9) = 1;
                if (M2C_FIELD(arg0, u8 *, 8) != 0) {
                    temp_t2 = M2C_FIELD(arg0, s32 *, 0x18);
                    switch (temp_t2) {
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 10:
                    case 11:
                        func_802E83B4(arg0);
                        break;
                    }
                }
            }
        }
    }
}
