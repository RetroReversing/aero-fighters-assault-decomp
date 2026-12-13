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
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 __osPfsRWInode();

s32 corrupted_init(void *arg0, u8 *arg1) {
  s32 __repair___repair_var_s1_arm_arm;
  s32 __repair_var_s1_arm;
    s32 sp58[16];
    s32 unksp159;
    s32 sp15A;
    u16 sp158;
    s32 temp_v0;
    s32 var_at;
    s32 var_s0;
    s32 var_s1;
    s32 var_s7;
    
    s32 var_v0_2;
    char *var_a0;
    char *var_a1;
    u16 temp_at;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    

    var_s0 = 0;
    var_a0 = arg1;
    /*__repair_hoisted_constant*/do { do {
        var_s0 += 4;
        (*(s8 *)((s8 *)var_a0 + 0x102)) = 0;
        (*(s8 *)((s8 *)var_a0 + 0x103)) = 0;
        (*(s8 *)((s8 *)var_a0 + 0x104)) = 0;
        var_a0 += 4;
        (*(s8 *)((s8 *)var_a0 + 0xFD)) = 0;
    } while (var_s0 != 0x100); } while (0);
    (*(u8 *)((s8 *)arg1 + 0x100)) = 0xFF;
    var_s7 = 0;
    var_s0 = 0;
    if ((s32) (*(u8 *)((s8 *)arg0 + 0x64)) > 0) {
loop_4:
        if (var_s0 > 0) {
            var_s1 = 1;
        } else {
            var_s1 = (*(s32 *)((s8 *)arg0 + 0x60));
        }
        temp_v0 = __osPfsRWInode(arg0, (u16 *) &sp58[0], 0, var_s7 & 0xFF);
        if (temp_v0 != 0) {
            if (temp_v0 != 3) {
                var_at = var_s1 < 0x80;
                return temp_v0;
            }
            goto block_11;
        }
        var_at = var_s1 < 0x80;
block_11:
        var_v0_2 = var_s1;
        if (var_at != 0) {
__repair_var_s1_arm = var_s1;
            if ((0x80 - __repair_var_s1_arm) & 1) {
__repair___repair_var_s1_arm_arm = __repair_var_s1_arm;
                sp158 = (&sp58[0])[__repair___repair_var_s1_arm_arm];
                var_v0_2 = __repair___repair_var_s1_arm_arm + 1;
                if ((s32) sp158 >= (*(s32 *)((s8 *)arg0 + 0x60))) {
                    var_v0_2 = __repair___repair_var_s1_arm_arm + 1;
                    if (var_s0 != (u8) sp158) {
                        temp_v0_2 = arg1 + (((s32) unksp159 / 4) + (((s32) (u8) sp158 % 8) << 5));
                        (*(u8 *)((s8 *)temp_v0_2 + 0x101)) |= (1 << (var_s0 % 8));
                        var_v0_2 = __repair___repair_var_s1_arm_arm + 1;
                    }
                }
                if (var_v0_2 != 0x80) {
                    goto block_17;
                }
            } else {
block_17:
                var_a1 = &(&sp58[0])[var_v0_2];
                var_a0 = var_a1 + 2;
                do {
                    sp158 = *(u16 *)var_a1;
                    if (((s32) sp158 >= (*(s32 *)((s8 *)arg0 + 0x60))) && ((var_v0_2 = var_s0 != (u8) sp158) != 0)) {
                        temp_v0_3 = arg1 + (((s32) unksp159 / 4) + (((s32) (u8) sp158 % 8) << 5));
                        (*(u8 *)((s8 *)temp_v0_3 + 0x101)) |= (1 << (var_s0 % 8));
                    }
                    temp_at = *(u16 *)var_a0;
                    var_a0 += 4;
                    sp158 = temp_at;temp_at=0;
                    if (((s32) sp158 >= (*(s32 *)((s8 *)arg0 + 0x60))) && (var_s0 != (u8) sp158)) {
                        temp_v0_4 = arg1 + (((s32) unksp159 / 4) + (((s32) (u8) sp158 % 8) << 5));
                        (*(u8 *)((s8 *)temp_v0_4 + 0x101)) |= (1 << (var_s0 % 8));
                    }
                    var_a1 += 4;
                } while ((s32)var_a0 != (s32)&sp15A);
            }
        }
        var_s0 = (var_s7 + 1) & 0xFF;
        var_s7 = var_s0;
        var_s0 = var_s7;
        if (var_s0 >= (s32) (*(u8 *)((s8 *)arg0 + 0x64))) {
            goto block_26;
        }
        goto loop_4;
    }
block_26:
    return 0;
}
