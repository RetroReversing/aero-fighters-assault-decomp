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

s32 func_802AECE0(s32, s32);                        /* extern */
f32 func_802AED10(s32);                             /* extern */
s32 func_802AEDD4(s32, s32);            /* extern */
s32 func_802AEE00(s32);                             /* extern */
s32 func_802AFEC8(s32, s32, s32);           /* extern */
f32 func_802CF918(f32, f32, f32, void *);           /* extern */
s32 func_802E7904(s32);                             /* extern */
f32 func_80318490(s32, s32);                        /* extern */

void func_802C815C(u8 *arg0, void *arg1) {
    s32 sp3C;
    f32 temp_fv1;
    s32 temp_v0_2;
    s32 var_v1;
    void *temp_v0;

    sp3C = func_802AEDD4((*(s32 *)((s8 *)arg0 + 0x14)), 1);
    if (func_80318490(sp3C, func_802AEE00((*(s32 *)((s8 *)arg0 + 0x14)))) < 1920.0f) {
        if ((*(u8 *)((s8 *)arg0 + 0x95AD)) == 0) {
            u8 temp;
            temp_fv1 = func_802AED10((*(s32 *)((s8 *)arg0 + 0x14)));
            temp = *(u8 *)((s8 *)arg0 + 0x95AC);
            if (temp == 0) {
                func_802AFEC8((*(s32 *)((s8 *)arg0 + 0x14)), sp3C, 1);
                (*(u8 *)((s8 *)arg0 + 0x95AC)) = 1U;
                (*(f32 *)((s8 *)arg0 + 0x95B0)) = temp_fv1;
            }
            if (((*(f32 *)((s8 *)arg0 + 0x95B0)) + 3.0f) < temp_fv1) {
                if (func_802AECE0((*(s32 *)((s8 *)arg0 + 0x14)), sp3C) == 1) {
                    if (func_802E7904(sp3C) == 0xB) {
                        func_802AFEC8((*(s32 *)((s8 *)arg0 + 0x14)), sp3C, 0xB);
                    }
                    if (func_802E7904(sp3C) == 5) {
                        func_802AFEC8((*(s32 *)((s8 *)arg0 + 0x14)), sp3C, 5);
                    }
                }
                (*(u8 *)((s8 *)arg0 + 0x95AD)) = 1U;
            }
        }
    } else {
        var_v1 = (*(s32 *)((s8 *)arg0 + 0x1120)) + 1;
        if ((var_v1 == 0xF) || (var_v1 == 0x13)) {
            var_v1 = 6;
        }
        temp_v0 = arg0 + (var_v1 * 0xC);
        if (func_802CF918((*(f32 *)((s8 *)arg1 + 0x30)) - (*(f32 *)((s8 *)temp_v0 + 0xFA4)), (*(f32 *)((s8 *)arg1 + 0x34)) - (*(f32 *)((s8 *)temp_v0 + 0xFA8)), (*(f32 *)((s8 *)arg1 + 0x38)) - (*(f32 *)((s8 *)temp_v0 + 0xFAC)), arg1) < 500.0f) {
            (*(s32 *)((s8 *)arg0 + 0x1120)) = var_v1;
        }
        temp_v0_2 = (*(s32 *)((s8 *)arg0 + 0x1120));
        if (temp_v0_2 == 0) {
            if (func_802CF918((*(f32 *)((s8 *)arg1 + 0x30)) - (*(f32 *)((s8 *)arg0 + 0x1058)), (*(f32 *)((s8 *)arg1 + 0x34)) - (*(f32 *)((s8 *)arg0 + 0x105C)), (*(f32 *)((s8 *)arg1 + 0x38)) - (*(f32 *)((s8 *)arg0 + 0x1060)), arg1) < 200.0f) {
                (*(s32 *)((s8 *)arg0 + 0x1120)) = 0xF;
            }
        } else if ((temp_v0_2 == 1) && (func_802CF918((*(f32 *)((s8 *)arg1 + 0x30)) - (*(f32 *)((s8 *)arg0 + 0xFF8)), (*(f32 *)((s8 *)arg1 + 0x34)) - (*(f32 *)((s8 *)arg0 + 0xFFC)), (*(f32 *)((s8 *)arg1 + 0x38)) - (*(f32 *)((s8 *)arg0 + 0x1000)), arg1) < 200.0f)) {
            (*(s32 *)((s8 *)arg0 + 0x1120)) = 7;
        }
        if (func_802CF918((*(f32 *)((s8 *)arg1 + 0x30)) - (*(f32 *)((s8 *)arg0 + 0xFEC)), (*(f32 *)((s8 *)arg1 + 0x34)) - (*(f32 *)((s8 *)arg0 + 0xFF0)), (*(f32 *)((s8 *)arg1 + 0x38)) - (*(f32 *)((s8 *)arg0 + 0xFF4)), arg1) < 500.0f) {
            (*(s32 *)((s8 *)arg0 + 0x1120)) = 6;
        }
    }
}
