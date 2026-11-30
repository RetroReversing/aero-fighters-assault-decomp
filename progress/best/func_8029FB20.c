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

s32 func_80228DE0(s32 *, void *);           /* extern */
s32 func_8022A0D0(s32 *, f32, s32, s32); /* extern */
s32 func_802AF580(s32, s32 *, f32, s32, f32, s32, s32); /* extern */
extern s32 D_8033E63C;

s32 func_8029FB20(u8 *arg0) {
    s32 sp64;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs2;
    s32 temp_v0;
    s32 var_s0;
    f32 temp;

    temp = ((*(f32 *)((s8 *)arg0 + 0x304))) * 0.125f;
    temp_fs2 = temp;
    temp_fs1 = -((*(f32 *)((s8 *)arg0 + 0x304))) * 0.5f;
    do { func_80228DE0(&sp64, arg0 + 0x80); } while (0);
    var_s0 = 0;
    func_8022A0D0(&sp64, temp_fs1, 0, 0);
    temp_fs1_2 = (*(f32 *)((s8 *)arg0 + 0x304)) * 0.125f;
loop_1:
    func_8022A0D0(&sp64, temp_fs1_2, 0, 0);
    temp_v0 = func_802AF580(D_8033E63C, &sp64, temp_fs2, (*(s32 *)((s8 *)arg0 + 0x50)), (*(f32 *)((s8 *)arg0 + 0x54)), (*(s32 *)((s8 *)arg0 + 0x4C)), 0);
    if (temp_v0 != 0) {
        return temp_v0;
    }
    var_s0 += 1;
    if (var_s0 == 7) {
        return temp_v0;
    }
    goto loop_1;
}
