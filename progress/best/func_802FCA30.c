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

M2C_UNK func_8021F35C(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_8021F4E4();                            /* extern */
M2C_UNK func_8021FCD0();                            /* extern */
M2C_UNK func_802230E4();                            /* extern */
M2C_UNK func_80223108(M2C_UNK *);                   /* extern */
M2C_UNK func_8022331C(void);                /* extern */
M2C_UNK func_8022337C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK copy_matrix(M2C_UNK *, void *);           /* extern */
M2C_UNK func_8022A210(M2C_UNK *, f32, f32, M2C_UNK); /* extern */
M2C_UNK func_802FD158(void *, M2C_UNK);             /* extern */
extern f32 D_80344910;
extern f32 D_80344914[];
extern f32 D_80344918;
extern f32 D_8034491C;
extern f32 D_80344920;

void func_802FCA30(u8 *arg0_in) {
    f32 __repair_fzero = 0.0f;

  u8 * arg0;
    M2C_UNK sp60;
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
    s32 __repair_unused_frame_2;
    s32 __repair_unused_frame_3;
    s32 __repair_unused_frame_4;
    s32 __repair_unused_frame_5;
    f32 sp5C;
    f32 sp58;
    f32 sp54;
    f32 sp50;
    s32 sp38;
    f32 temp_fv0;
    f32 var_fa0;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    
    s32 temp_t7;
    f32 temp;
    u8 temp2;
  arg0 = arg0_in;

    temp2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u8 *, 0x716C);
    if (temp2 != 0) {
        f32 temp3;
        temp3 = M2C_FIELD(arg0, f32 *, 0x9C);
        var_fa0 = 57.29578f;
        temp_fv0 = var_fa0 * temp3;
        if (temp_fv0 > 0.0f) {
            var_fv1 = temp_fv0;
        } else {
            var_fv1 = -temp_fv0;
        }
        temp3 = M2C_FIELD(arg0, f32 *, 0x90) * (var_fv1 * D_80344914[0]);
        temp_fv0 = var_fa0 * M2C_FIELD(arg0, f32 *, 0xA0);
        if (temp_fv0 > 0.0f) {
            var_fv1 = temp_fv0;
        } else {
            var_fv1 = -temp_fv0;
        }
        var_fv1 = var_fv1 * D_80344918;
        if (var_fv1 > 1.0f) {
            if (temp_fv0 > 0.0f) {
                var_fv1 = (temp_fv0 * D_80344918) - 1.0f;
            } else {
                var_fa0 = -temp_fv0;
                var_fv1 = (var_fa0 * D_80344918) - 1.0f;
            }
        } else {
            if (temp_fv0 > 0.0f) {
                var_fa0 = temp_fv0;
            } else {
                var_fa0 = -temp_fv0;
            }
            var_fv1 = -((var_fa0 * D_80344918) - 1.0f);
        }
        sp58 = M2C_FIELD(arg0, f32 *, 0x94) * (1.0f - var_fv1);
        sp54 = M2C_FIELD(arg0, f32 *, 0xA4) * D_8034491C * 5.0f;
        func_8022331C();
        func_802233EC(0xE00000);
        func_802FD158(arg0, 0);
        copy_matrix(&sp60, arg0 + 4);
        func_8022A210(&sp60, ((M2C_FIELD(arg0, f32 *, 0x88) * 0.5f) + D_80344920) - (sp58 * 0.5f), M2C_FIELD(arg0, f32 *, 0x8C) - temp3, 0x3F800000);
        func_80223108(&sp60);
        var_fv1 = __repair_fzero;
        temp_t7 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u8 *, 0x716D);
        var_fv0 = (f32) temp_t7;
        if ((s32) temp_t7 < 0) {
            var_fv0 += 4294967296.0f;
        }
        var_fv0_2 = var_fv0 - (sp54 * 5.0f);
        if (var_fv0_2 < 0.0f) {
            goto block_20;
        }
        var_fv1 = 255.0f;
        if (var_fv0_2 > 255.0f) {
block_20:
            var_fv0_2 = var_fv1;
        }
        sp50 = var_fv0_2;
        func_8021F4E4();
        temp_t7 = (s32) var_fv0_2;
        sp38 = temp_t7;
        func_8021F35C(-1, -1, 0, -0x100, 0, 0, 0, 0, temp_t7);
        func_8021F35C(1, -1, 0, 0x100, 0, 0, 0, 0, sp38);
        func_8021F35C(1, 1, 0, 0x100, 0x3E0, 0, 0, 0, sp38);
        func_8021F35C(-1, 1, 0, -0x100, 0x3E0, 0, 0, 0, sp38);
        func_8021FCD0();
        func_802230E4();
        func_8022337C();
    }
}
