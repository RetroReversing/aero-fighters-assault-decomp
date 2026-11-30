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

f32 func_802E6E74(s32);                             /* extern */
f32 func_80318340(s32);                             /* extern */
f32 func_80318348(f32, f32, s32, void *, s32);      /* extern */
M2C_UNK func_80318418(s32, f32 *, f32 *, f32 *);    /* extern */
f32 func_80318490(s32, s32, s32);                   /* extern */
s32 func_8031877C();  /* extern */
s32 func_80318784(s32);                             /* extern */
s32 func_80319218(f32, f32, s32, s32);              /* extern */
extern f32 D_80341764;

s32 func_802BA0B4(void *arg0, void *arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8) {
int *__repair_home2 = &arg2;

    f32 sp54;
    f32 sp50;
    f32 sp4C;
    s32 sp34;
    s32 sp30;
    s32 sp2C;
    f32 sp28;
    f32 sp24;
    f32 sp20;
    f32 sp1C;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fa0;
    f32 var_fa1;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_v1;

    func_80318418((*__repair_home2), &sp54, &sp50, &sp4C);
    temp_fv0 = (sp54 * M2C_FIELD(arg1, f32 *, 0xC)) + (sp50 * M2C_FIELD(arg1, f32 *, 0x1C)) + (sp4C * M2C_FIELD(arg1, f32 *, 0x2C)) + M2C_FIELD(arg1, f32 *, 0x3C);
    temp_fv1 = ((sp54 * M2C_FIELD(arg1, f32 *, 0)) + (sp50 * M2C_FIELD(arg1, f32 *, 0x10)) + (sp4C * M2C_FIELD(arg1, f32 *, 0x20)) + M2C_FIELD(arg1, f32 *, 0x30)) / temp_fv0;
    temp_fa0 = ((sp54 * M2C_FIELD(arg1, f32 *, 4)) + (sp50 * M2C_FIELD(arg1, f32 *, 0x14)) + (sp4C * M2C_FIELD(arg1, f32 *, 0x24)) + M2C_FIELD(arg1, f32 *, 0x34)) / temp_fv0;
    temp_fa1 = ((sp54 * M2C_FIELD(arg1, f32 *, 8)) + (sp50 * M2C_FIELD(arg1, f32 *, 0x18)) + (sp4C * M2C_FIELD(arg1, f32 *, 0x28)) + M2C_FIELD(arg1, f32 *, 0x38)) / temp_fv0;
    if ((temp_fv1 < -1.0f) || (temp_fv1 > 1.0f) || (temp_fa0 < -1.0f) || (temp_fa0 > 1.0f) || (temp_fa1 > 1.0f)) {
        return 0;
    }
    *arg3 = (s32) ((temp_fv1 * 144.0f) + 160.0f);
    *arg4 = (s32) ((temp_fa0 * 104.0f) + 120.0f);
    sp34 = func_8031877C(temp_fa0, temp_fa1, (*__repair_home2));
    sp30 = func_80318784((*__repair_home2));
    var_fa0 = D_80341764;
    var_v1 = sp34;
    var_a2 = 0;
    var_fa1 = var_fa0 - 1.0f;
    sp20 = (f32) M2C_FIELD(arg0, s32 *, 0x238);
    if (var_v1 == 4) {
        var_v1 = 2;
    } else if (var_v1 == 3) {
        var_v1 = 1;
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_a0 != 0) {
        sp34 = var_v1;
        temp_v0 = func_8031877C(var_fa0, var_fa1, temp_a0, arg0, 0);
        var_a2_2 = temp_v0;
        if (temp_v0 == 4) {
            var_a2_2 = 2;
        } else if (temp_v0 == 3) {
            var_a2_2 = 1;
        }
        sp2C = var_a2_2;
        sp34 = var_v1;
        sp28 = func_80318490(M2C_FIELD(arg0, s32 *, 4), (*__repair_home2), var_a2_2);
        var_a2 = var_a2_2;
        var_fa0 = sp28;
        var_fa1 = func_802E6E74(M2C_FIELD(arg0, s32 *, 4));
    }
    if (var_v1 != var_a2) {
        sp34 = var_v1;
        sp2C = var_a2;
        sp28 = var_fa0;
        sp24 = var_fa1;
        temp_v0_2 = func_80319218(var_fa0, var_fa1, (*__repair_home2), var_a2);
        if (temp_v0_2 != 0) {
            if (var_fa0 > 500.0f) {
                return 0;
            }
            sp20 = 500.0f;
            goto block_21;
        }
    }
block_21:
    if ((sp20 < var_fa0) && (var_v1 == 1)) {
        *arg6 = 0xFFF;
        *arg7 = 0xFFF;
    } else {
        switch (sp30) {
        case 1:
            *arg6 = 0x74;
            break;
        case 2:
            *arg6 = 0x75;
            break;
        case 3:
            *arg6 = 0x76;
            break;
        case 4:
            *arg6 = 0x77;
            break;
        case 5:
            *arg6 = 0x78;
            break;
        case 6:
            *arg6 = 0x79;
            break;
        case 7:
            *arg6 = 0x7E;
            break;
        case 8:
            *arg6 = 0x81;
            break;
        case 9:
            *arg6 = 0x7F;
            break;
        case 10:
            *arg6 = 0x7C;
            break;
        case 11:
            *arg6 = 0x7D;
            break;
        case 12:
            *arg6 = 0x80;
            break;
        case 13:
            *arg6 = 0x85;
            break;
        case 20:
            *arg6 = 0x86;
            break;
        case 21:
            *arg6 = 0x87;
            break;
        case 25:
            *arg6 = 0x93;
            break;
        case 17:
            *arg6 = 0x82;
            break;
        case 27:
            *arg6 = 0x8C;
            break;
        case 30:
            *arg6 = 0x92;
            break;
        case 28:
            *arg6 = 0x8F;
            break;
        case 29:
            *arg6 = 0x8D;
            break;
        case 22:
            *arg6 = 0x83;
            break;
        case 23:
            *arg6 = 0x84;
            break;
        case 24:
            *arg6 = 0x88;
            break;
        case 31:
        case 32:
            *arg6 = 0x91;
            break;
        case 14:
        case 15:
        case 16:
            *arg6 = 0x8E;
            break;
        default:
            *arg6 = 0xFFF;
            break;
        }
        *arg7 = 0x7A;
        sp24 = var_fa1;
        sp28 = var_fa0;
        sp2C = var_a2;
        sp34 = var_v1;
        sp1C = func_80318348(var_fa0, var_fa1, (*__repair_home2), arg0, var_a2);
        *arg8 = (s32) ((func_80318340((*__repair_home2)) * 21.0f) / sp1C);
    }
    if (var_a2 == 1) {
        if ((var_v1 == 1) || (var_v1 == 3)) {
            *arg5 = 0x70;
        } else if (sp20 < var_fa0) {
            *arg5 = 0x71;
        } else if (var_fa1 < var_fa0) {
            *arg5 = 0x71;
        } else {
            *arg5 = 0x72;
        }
    } else if (var_a2 == 2) {
        if ((var_v1 == 2) || (var_v1 == 4)) {
            *arg5 = 0x70;
        } else if (sp20 < var_fa0) {
            *arg5 = 0x71;
            M2C_FIELD(arg0, s8 *, 0x74) = 0;
        } else if (var_fa1 < var_fa0) {
            M2C_FIELD(arg0, s8 *, 0x74) = 0;
            *arg5 = 0x71;
        } else {
            *arg5 = 0x72;
            M2C_FIELD(arg0, s8 *, 0x74) = 1;
        }
    }
    return 1;
}
