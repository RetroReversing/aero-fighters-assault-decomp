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

void func_80210A44(u8 *arg0_in_in, s32 arg1_in, f32 arg2, f32 arg3, f32 arg4) {
  s32 arg1;
  u8 * arg0_in;
  u8 * arg0;
    f32 temp_ft4;
    f32 temp_ft4_2;
    f32 temp_ft4_3;
    f32 temp_ft4_4;
    f32 temp_ft4_5;
    f32 temp_fv1;
    f32 var_ft4;
    f32 var_ft4_2;
    f32 var_ft4_3;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv0_6;
    f32 var_fv0_7;
    f32 var_fv0_8;
    f32 var_fv0_9;
    s32 temp_t7;
    s32 var_v0;
    u32 temp_a2;
    u16 temp_t0;
    u16 temp_v1;
    u8 temp_t3;
    u8 temp_t6;
    u8 temp_t9;
    void *temp_a2_2;
    void *temp_a3;
  arg1 = arg1_in;
  arg0_in = arg0_in_in;
  arg0 = arg0_in;
  arg0_in = 0;

    var_v0 = 0;
    if (arg1 > 0) {
        if (arg1 & 1) {
            u16 temp_a2_a1;
            temp_ft4 = (f32) M2C_FIELD(arg0, u8 *, 0xC);
            temp_a2_a1 = M2C_FIELD(arg0, u16 *, 6);
            if ((M2C_FIELD(arg0, u16 *, 6)) != 0) {
                var_fv0 = arg2 * temp_ft4;
            
            temp_t9 = M2C_FIELD(arg0, u8 *, 0xD);} else {
                var_fv0 = arg2 * arg2 * arg2 * temp_ft4;
            
            temp_t9 = M2C_FIELD(arg0, u8 *, 0xD);}
            M2C_FIELD(arg0, u8 *, 0xC) = (u8) (u16) var_fv0;
            var_ft4 = (f32) (M2C_FIELD(arg0, u8 *, 0xD));
            if ((s32) temp_t9 < 0) {
                var_ft4 += 4294967296.0f;
            }
            if (temp_a2_a1 != 0) {
                var_fv0_2 = arg3 * var_ft4;
            } else {
                var_fv0_2 = arg3 * arg3 * arg3 * var_ft4;
            }
            M2C_FIELD(arg0, u8 *, 0xD) = (u8) (u32) var_fv0_2;
            temp_ft4_2 = (f32) M2C_FIELD(arg0, u8 *, 0xE);
            var_v0 = 1;
            if (temp_a2_a1 != 0) {
                var_fv0_3 = arg4 * temp_ft4_2;
            } else {
                var_fv0_3 = arg4 * arg4 * arg4 * temp_ft4_2;
            }
            M2C_FIELD(arg0, u8 *, 0xE) = (u8) (u32) var_fv0_3;
            if (arg1 != 1) {
                goto block_14;
            }
        } else {
block_14:
            loop_0: {
                temp_a2_2 = (void *) (((var_v0 * 0x10)) + (s32) arg0);
                temp_ft4_3 = (f32) M2C_FIELD(temp_a2_2, u8 *, 0xC);
                temp_a2 = M2C_FIELD(temp_a2_2, u16 *, 6);
                temp_t7 = var_v0 + 1;
                var_v0 += 2;
                if ((M2C_FIELD(temp_a2_2, u16 *, 6)) != 0) {
                    var_fv0_4 = arg2 * temp_ft4_3;
                } else {
                    var_fv0_4 = arg2 * arg2 * arg2 * temp_ft4_3;
                }
                M2C_FIELD(temp_a2_2, s8 *, 0xC) = (s8) (u32) var_fv0_4;
                temp_ft4_4 = (f32) M2C_FIELD(temp_a2_2, u8 *, 0xD);
                if (temp_a2 != 0) {
                    var_fv0_5 = arg3 * temp_ft4_4;
                } else {
                    var_fv0_5 = arg3 * arg3 * arg3 * temp_ft4_4;
                }
                temp_a3 = (void *) (((temp_t7 * 0x10)) + (s32) arg0);
                M2C_FIELD(temp_a2_2, u8 *, 0xD) = (u8) (u32) var_fv0_5;
                temp_ft4_5 = (f32) M2C_FIELD(temp_a2_2, u8 *, 0xE);
                if (temp_a2 != 0) {
                    var_fv0_6 = arg4 * temp_ft4_5;
                } else {
                    var_fv0_6 = arg4 * arg4 * arg4 * temp_ft4_5;
                }
                M2C_FIELD(temp_a2_2, u8 *, 0xE) = (u8) (u32) var_fv0_6;
                temp_fv1 = (f32) M2C_FIELD(temp_a3, u8 *, 0xC);
                temp_t0 = M2C_FIELD(temp_a3, u16 *, 6);
                if ((M2C_FIELD(temp_a3, u16 *, 6)) != 0) {
                    var_fv0_7 = arg2 * temp_fv1;
                } else {
                    var_fv0_7 = arg2 * arg2 * arg2 * temp_fv1;
                }
                temp_t3 = M2C_FIELD(temp_a3, u8 *, 0xD);
                M2C_FIELD(temp_a3, u8 *, 0xC) = (u8) (u32) var_fv0_7;
                var_ft4_2 = (f32) (M2C_FIELD(temp_a3, u8 *, 0xD));
                if ((s32) temp_t3 < 0) {
                    var_ft4_2 += 4294967296.0f;
                }
                if (temp_t0 != 0) {
                    var_fv0_8 = arg3 * var_ft4_2;
                } else {
                    var_fv0_8 = arg3 * arg3 * arg3 * var_ft4_2;
                }
                temp_t6 = M2C_FIELD(temp_a3, u8 *, 0xE);
                M2C_FIELD(temp_a3, u8 *, 0xD) = (u8) (u32) var_fv0_8;
                var_ft4_3 = (f32) (M2C_FIELD(temp_a3, u8 *, 0xE));
                if ((s32) temp_t6 < 0) {
                    var_ft4_3 += 4294967296.0f;
                }
                if (temp_t0 != 0) {
                    var_fv0_9 = arg4 * var_ft4_3;
                } else {
                    var_fv0_9 = arg4 * arg4 * arg4 * var_ft4_3;
                }
                M2C_FIELD(temp_a3, u8 *, 0xE) = (u8) (u32) var_fv0_9;
            } if (var_v0 != arg1) { goto loop_0; }
        }
    }
}
