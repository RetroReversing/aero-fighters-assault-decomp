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

M2C_UNK func_8023413C(s32);                         /* extern */
s32 func_802344CC(s32);                             /* extern */
M2C_UNK func_802344F4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_802F6270(void *);                      /* extern */
extern u8 D_8032AA80;

void func_802F40CC(void *arg0, u8 arg1) {
    s32 sp68;
    s32 sp64;
    s32 sp60;
    s32 sp5C;
    s32 sp58;
    s32 sp54;
    s32 sp50;
    s32 sp4C;
    s32 sp48;
    s32 sp44;
    s32 sp34;
    s32 *sp30;
    s32 *var_s0;
    s32 *var_v0_2;
    s32 temp_v0;
    s32 var_s0_2;
    u8 var_v0;
    u8 var_v1;

    sp54 = M2C_FIELD(arg0, s32 *, 0x20);
    sp58 = M2C_FIELD(arg0, s32 *, 0x1C);
    sp5C = M2C_FIELD(arg0, s32 *, 0x18);
    sp60 = M2C_FIELD(arg0, s32 *, 0x14);
    sp64 = M2C_FIELD(arg0, s32 *, 0x10);
    sp68 = M2C_FIELD(arg0, s32 *, 0xC);
    sp44 = M2C_FIELD(arg0, s32 *, 0x18);
    sp48 = M2C_FIELD(arg0, s32 *, 0x14);
    sp4C = M2C_FIELD(arg0, s32 *, 0x10);
    sp50 = M2C_FIELD(arg0, s32 *, 0xC);
    var_v0 = M2C_FIELD(arg0, u8 *, 0x1CA);
    if ((s32) var_v0 >= 6) {
        M2C_FIELD(arg0, u8 *, 0x1CA) = 5U;
        var_v0 = 5 & 0xFF;
    }
    switch (var_v0) {
    case 4:
    case 5:
        if ((D_8032AA80 != 0xC) && (M2C_FIELD(arg0, s32 *, 0x60) & 8)) {
            M2C_FIELD(arg0, s32 *, 0x10C) = 0x493E0;
            func_802344F4(M2C_FIELD(arg0, s32 *, 0xC), 9, 0, 2, 0x112, 0x73, 0);
            if (M2C_FIELD(arg0, u8 *, 0x174) != 0) {
                func_802F6270(arg0);
                M2C_FIELD(arg0, u8 *, 0x174) = 0U;
            }
        }
        /* fallthrough */
    case 3:
        if (D_8032AA80 != 0xC) {
            if (M2C_FIELD(arg0, s32 *, 0x60) & 4) {
                M2C_FIELD(arg0, s32 *, 0x108) = 0x9C40;
                func_802344F4(M2C_FIELD(arg0, s32 *, 0x10), 9, 0, 2, 0x112, 0x8B, 0);
                if (M2C_FIELD(arg0, u8 *, 0x175) != 0) {
                    func_802F6270(arg0);
                    M2C_FIELD(arg0, u8 *, 0x175) = 0U;
                }
            }
        } else {
            if (M2C_FIELD(arg0, s32 *, 0x6C) == 0x4E20) {
                M2C_FIELD(arg0, s32 *, 0x108) = 0x9C40;
                func_802344F4(M2C_FIELD(arg0, s32 *, 0x10), 9, 0, 2, 0x10F, func_802344CC(M2C_FIELD(arg0, s32 *, 0x14)) + 0xA0, 0);
            }
            if (M2C_FIELD(arg0, s32 *, 0x90) == 0x4E20) {
                M2C_FIELD(arg0, s32 *, 0x108) = 0x9C40;
                func_802344F4(M2C_FIELD(arg0, s32 *, 0x20), 9, 0, 2, 0x10F, func_802344CC(M2C_FIELD(arg0, s32 *, 0x20)) + 0x38, 0);
                if (M2C_FIELD(arg0, u8 *, 0x176) != 0) {
                    func_802F6270(arg0);
                    M2C_FIELD(arg0, u8 *, 0x176) = 0U;
                }
            }
        }
        /* fallthrough */
    case 2:
        if (D_8032AA80 != 0xC) {
            if (M2C_FIELD(arg0, s32 *, 0x60) & 2) {
                M2C_FIELD(arg0, s32 *, 0x104) = 0x4E20;
                func_802344F4(M2C_FIELD(arg0, s32 *, 0x14), 9, 0, 2, 0x112, 0xA3, 0);
                if (M2C_FIELD(arg0, u8 *, 0x177) != 0) {
                    func_802F6270(arg0);
                    M2C_FIELD(arg0, u8 *, 0x177) = 0U;
                }
            }
        } else {
            if (M2C_FIELD(arg0, s32 *, 0x68) == 0x2710) {
                M2C_FIELD(arg0, s32 *, 0x104) = 0x4E20;
                func_802344F4(M2C_FIELD(arg0, s32 *, 0x14), 9, 0, 2, 0x10F, func_802344CC(M2C_FIELD(arg0, s32 *, 0x10)) + 0xB4, 0);
                if (M2C_FIELD(arg0, u8 *, 0x178) != 0) {
                    func_802F6270(arg0);
                    M2C_FIELD(arg0, u8 *, 0x178) = 0U;
                }
            }
            if (M2C_FIELD(arg0, s32 *, 0x8C) == 0x2710) {
                M2C_FIELD(arg0, s32 *, 0x104) = 0x4E20;
                func_802344F4(M2C_FIELD(arg0, s32 *, 0x1C), 9, 0, 2, 0x10F, func_802344CC(M2C_FIELD(arg0, s32 *, 0x10)) + 0x4C, 0);
                if (M2C_FIELD(arg0, u8 *, 0x179) != 0) {
                    func_802F6270(arg0);
                    M2C_FIELD(arg0, u8 *, 0x179) = 0U;
                }
            }
        }
        /* fallthrough */
    case 1:
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x60);
        if (D_8032AA80 != 0xC) {
            if (temp_v0 & 1) {
                M2C_FIELD(arg0, s32 *, 0x100) = 0x186A0;
                func_802344F4(M2C_FIELD(arg0, s32 *, 0x18), 9, 0, 2, 0x112, 0xBB, 0);
                if (M2C_FIELD(arg0, u8 *, 0x17A) != 0) {
                    func_802F6270(arg0);
                    M2C_FIELD(arg0, u8 *, 0x17A) = 0U;
                }
            }
        } else {
            if (temp_v0 & 1) {
                M2C_FIELD(arg0, s32 *, 0x100) = 0x186A0;
                func_802344F4(M2C_FIELD(arg0, s32 *, 0xC), 9, 0, 2, 0x10F, func_802344CC(M2C_FIELD(arg0, s32 *, 0xC)) + 0xC8, 0);
                if (M2C_FIELD(arg0, u8 *, 0x17B) != 0) {
                    func_802F6270(arg0);
                    M2C_FIELD(arg0, u8 *, 0x17B) = 0U;
                }
            }
            if (M2C_FIELD(arg0, s32 *, 0x84) & 1) {
                M2C_FIELD(arg0, s32 *, 0x100) = 0x186A0;
                func_802344F4(M2C_FIELD(arg0, s32 *, 0x18), 9, 0, 2, 0x10F, func_802344CC(M2C_FIELD(arg0, s32 *, 0xC)) + 0x60, 0);
                if (M2C_FIELD(arg0, u8 *, 0x17C) != 0) {
                    func_802F6270(arg0);
                    M2C_FIELD(arg0, u8 *, 0x17C) = 0U;
                }
            }
        }
        break;
    }
    var_s0 = &sp54;
    var_v1 = arg1;
    if (D_8032AA80 == 0xC) {
        do {
            func_8023413C(M2C_FIELD(var_s0, s32 *, 0));
            func_8023413C(M2C_FIELD(var_s0, s32 *, 0xC));
            var_s0 += 4;
        } while (var_s0 != &sp60);
        return;
    }
    var_s0_2 = 0;
    if ((s32) var_v1 > 0) {
        var_v0_2 = &sp44;
        __repair_rows: {
            sp34 = (s32) var_v1;
            sp30 = var_v0_2;
            func_8023413C(*var_v0_2);
            var_s0_2 += 1;
            var_v0_2 += 4;
        }
if (var_s0_2 != var_v1) goto __repair_rows;
    }
}
