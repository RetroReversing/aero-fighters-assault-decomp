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

f32 getSelectorTableFloat(s32, s32); /* matched callee */
void playMenuSound(s32); /* matched callee */
extern f32 D_8034278C;
extern f32 D_80342790;
extern f32 D_80342794;
extern f32 D_80342798;
extern f32 D_8034279C;
extern f32 D_803427A0;
extern f32 D_803427A4;
extern f32 D_803427A8;
extern f32 D_803427AC;
extern f32 D_803427B0;
extern f32 D_803427B4;
extern f32 D_803427B8;

void updateMenuNavigation(void *arg0, u8 arg1) {

    s32 unset_a1;
    f32 sp24;
    f32 sp1C;
    f32 sp20;
    f32 temp_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f32 var_fv1_4;
    s32 temp_a1;
    s32 temp_a3;
    s32 var_t0;
    u8 *temp_v1_3;
    u8 temp_a0;
    u8 temp_a0_2;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_5;
    u8 temp_v1_6;
    u8 var_v0;
    u8 var_v0_2;
    u8 var_v0_3;
    u8 var_v0_4;

    sp24 = getSelectorTableFloat(0, 1);
    sp20 = getSelectorTableFloat(0, 0);
    sp1C = getSelectorTableFloat(1, 1);
    temp_fv0 = getSelectorTableFloat(1, 0);
    var_t0 = 0;
    if (sp24 > 0.0f) {
        var_fv1 = sp24;
    } else {
        var_fv1 = -sp24;
    }
    if (var_fv1 < D_8034278C) {
        if (sp20 > 0.0f) {
            var_fv1_2 = sp20;
        } else {
            var_fv1_2 = -sp20;
        }
        if ((var_fv1_2 < D_80342790) && ((*(s32 *)((s8 *)arg0 + 0x8C)) != 0)) {
            (*(s32 *)((s8 *)arg0 + 0x8C)) = 0;
        }
    }
    if ((D_80342794 < sp24) && ((*(s32 *)((s8 *)arg0 + 0x8C)) == 0)) {
        (*(s32 *)((s8 *)arg0 + 0x8C)) = 1;
    }
    if ((sp24 < D_80342798) && ((*(s32 *)((s8 *)arg0 + 0x8C)) == 0)) {
        (*(s32 *)((s8 *)arg0 + 0x8C)) = 2;
    }
    if ((D_8034279C < sp20) && ((*(s32 *)((s8 *)arg0 + 0x8C)) == 0)) {
        (*(s32 *)((s8 *)arg0 + 0x8C)) = 5;
    }
    if ((sp20 < D_803427A0) && ((*(s32 *)((s8 *)arg0 + 0x8C)) == 0)) {
        (*(s32 *)((s8 *)arg0 + 0x8C)) = 4;
    }
    if (sp1C > 0.0f) {
        var_fv1_3 = sp1C;
    } else {
        var_fv1_3 = -sp1C;
    }
    if (var_fv1_3 < D_803427A4) {
        if (temp_fv0 > 0.0f) {
            var_fv1_4 = temp_fv0;
        } else {
            var_fv1_4 = -temp_fv0;
        }
        if ((var_fv1_4 < D_803427A8) && ((*(s32 *)((s8 *)arg0 + 0x90)) != 0)) {
            (*(s32 *)((s8 *)arg0 + 0x90)) = 0;
        }
    }
    if ((D_803427AC < sp1C) && ((*(s32 *)((s8 *)arg0 + 0x90)) == 0)) {
        (*(s32 *)((s8 *)arg0 + 0x90)) = 1;
    }
    if ((sp1C < D_803427B0) && ((*(s32 *)((s8 *)arg0 + 0x90)) == 0)) {
        (*(s32 *)((s8 *)arg0 + 0x90)) = 2;
    }
    if ((D_803427B4 < temp_fv0) && ((*(s32 *)((s8 *)arg0 + 0x90)) == 0)) {
        (*(s32 *)((s8 *)arg0 + 0x90)) = 5;
    }
    if ((temp_fv0 < D_803427B8) && ((*(s32 *)((s8 *)arg0 + 0x90)) == 0)) {
        (*(s32 *)((s8 *)arg0 + 0x90)) = 4;
    }
    if (((*(u8 *)((s8 *)arg0 + 0x89)) == 1) && ((u32) ((temp_a3 = (*(s32 *)((s8 *)arg0 + 0x8C))) - 1) < 5U)) {
        switch (temp_a3) {
case 0: break;
                          /* switch 1 */
case 6: goto switch_1_6;
case 7: goto switch_1_7;
case 9: goto switch_1_9;
case 10: goto switch_1_10;
        case 1:                                     /* switch 1 */
            temp_v1 = (*(u8 *)((s8 *)arg0 + 0x1B));
            var_t0 = 1;
            if ((*(u8 *)((s8 *)arg0 + 0x30)) == temp_v1) { (*(u8 *)((s8 *)arg0 + 0x1B)) = (u8) ((*(u8 *)((s8 *)arg0 + 0x32))); } else { (*(u8 *)((s8 *)arg0 + 0x1B)) = (u8) (temp_v1 - 1); }
block_63:
            goto block_64;
        case 2:                                     /* switch 1 */
            temp_v1_2 = (*(u8 *)((s8 *)arg0 + 0x1B));
            var_t0 = 1;
            var_v0_2 = temp_v1_2 + 1;
            if ((*(u8 *)((s8 *)arg0 + 0x32)) == temp_v1_2) {
                temp_v1_2 = (*(u8 *)((s8 *)arg0 + 0x30));
            }
            (*(u8 *)((s8 *)arg0 + 0x1B)) = temp_v1_2;
            goto block_63;
        case 4:                                     /* switch 1 */
            temp_v0 = (*(u8 *)((s8 *)arg0 + 0x1B));
            temp_a0 = *(u8 *)((*(s32 *)((s8 *)arg0 + 0x20)) + temp_v0);
            if (temp_a0 != 0) {
                temp_v0 = temp_a0;
                var_t0 = (*(s32 *)((s8 *)arg0 + 0x28));
                temp_v1_3 = var_t0 + temp_v0;
                if (*temp_v1_3 == 0) {
                    if (temp_v0 == 4) {
                        *temp_v1_3 = temp_v0 - 1;
                        var_t0 = 1;
                    }
                } else {
                    *temp_v1_3 -= 1;
                    var_t0 = 1;
                }
            }
            goto block_64;
        case 5:                                     /* switch 1 */
            temp_v0_2 = (*(volatile u8 *)((s8 *)arg0 + 0x1B));
            temp_a0_2 = *(volatile u8 *)((*(s32 *)((s8 *)arg0 + 0x20)) + temp_v0_2);
            if (temp_a0_2 != 0) {
                temp_a1 = temp_a0_2 - 1;
                temp_v1_3 = (*(s32 *)((s8 *)arg0 + 0x28)) + temp_v0_2;
                if ((s32) *temp_v1_3 >= temp_a1) {
                    if (temp_v0_2 == 4) {
                        var_t0 = 1;
                        *temp_v1_3 = (u8) ((s32) *temp_v1_3 % temp_a1);
                    }
                } else {
                    var_t0 = 1;
                    *temp_v1_3 += 1;
                }
            }
            goto block_64;
        }
    } else {
block_64:
        if ((*(s32 *)((s8 *)arg0 + 0x8C)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0x8C)) = 3;
        }
        var_t0 = (*(s32 *)((s8 *)arg0 + 0x90));
        if (((*(u8 *)((s8 *)arg0 + 0x89)) == 2) || ((s32) arg1 >= 2)) {
            switch (var_t0) {                    /* switch 2 */
            case 3:                                 /* switch 2 */
                break;
            case 1:                                 /* switch 2 */
switch_1_6:
                temp_v1_5 = (*(u8 *)((s8 *)arg0 + 0x1C));
                var_t0 = 1;
                if ((*(u8 *)((s8 *)arg0 + 0x31)) == temp_v1_5) { (*(u8 *)((s8 *)arg0 + 0x1C)) = (u8) ((*(u8 *)((s8 *)arg0 + 0x33))); } else { (*(u8 *)((s8 *)arg0 + 0x1C)) = (u8) (temp_v1_5 - 1); }
                break;
            case 2:                                 /* switch 2 */
switch_1_7:
                temp_v1_6 = (*(u8 *)((s8 *)arg0 + 0x1C));
                var_t0 = 1;
                if ((*(u8 *)((s8 *)arg0 + 0x33)) == temp_v1_6) { (*(u8 *)((s8 *)arg0 + 0x1C)) = (u8) ((*(u8 *)((s8 *)arg0 + 0x31))); } else { (*(u8 *)((s8 *)arg0 + 0x1C)) = (u8) (temp_v1_6 + 1); }
                break;
            case 4:                                 /* switch 2 */
switch_1_9:
                temp_v0_3 = (*(u8 *)((s8 *)arg0 + 0x1C));
                if (*(u8 *)((*(s32 *)((s8 *)arg0 + 0x24)) + temp_v0_3) != 0) {
                    temp_v1_3 = (*(s32 *)((s8 *)arg0 + 0x2C)) + temp_v0_3;
                    if (*temp_v1_3 != 0) {
                        *temp_v1_3 -= 1;
                        var_t0 = 1;
                    }
                }
                break;
            case 5:                                 /* switch 2 */
switch_1_10:
                temp_v0_4 = (*(u8 *)((s8 *)arg0 + 0x1C));
                temp_a0_2 = *(u8 *)((*(s32 *)((s8 *)arg0 + 0x24)) + temp_v0_4);
                if (temp_a0_2 != 0) {
                    temp_v1_3 = (*(s32 *)((s8 *)arg0 + 0x2C)) + temp_v0_4;
                    if ((s32) *temp_v1_3 < (temp_a0_2 - 1)) {
                        var_t0 = 1;
                        *temp_v1_3 += 1;
                    }
                }
                break;
            }
        }
    }
    if (unset_a1 != 0) {
        (*(s32 *)((s8 *)arg0 + 0x90)) = 3;
    }
    if (var_t0 != 0) {
        playMenuSound((*(s32 *)((s8 *)arg0 + 8)));
    }
}
