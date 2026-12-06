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

s32 func_80239E44();

s32 func_80239C40(void *arg0, s32 arg1, u8 arg2, s32 arg3, u8 arg4, u16 *arg5, s32 arg6) {
    s32 unksp4D;
    s32 sp4C ;
    s32 sp48 ;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    u16 *temp_v1;

    temp_v1 = arg1 + (arg2 * 2);
    sp4C = *temp_v1;
    if (sp4C != 1) {
        if ((s32) (u8) sp4C > 0) {
            var_v0 = 1;
        } else {
            var_v0 = M2C_FIELD(arg0, s32 *, 0x60);
        }
    } else if ((s32) arg4 > 0) {
        var_v0 = 1;
    } else {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x60);
    }
    if ((s32) unksp4D < var_v0) {
        if (sp4C != 1) {
            return 3;
        }
        goto block_12;
    }
block_12:
    *arg5 = sp4C;
    if (arg6 == 1) {
        *temp_v1 = 3;
    }
    temp_v0_2 = func_80239E44(arg0, arg2, arg3, arg4 & 0xFF);
    if (temp_v0_2 != 0) {
        return temp_v0_2;
    }
    if (sp4C == 1) {
        return 0;
    }
    if ((s32) sp4C >= M2C_FIELD(arg0, s32 *, 0x60)) {
      s32 sp49;
loop_20:
        sp48 = sp4C;
        sp4C = *(u16 *)(arg1 + (unksp4D * 2));
        *(s32 *)(arg1 + (sp49 * 2)) = 3;
        temp_v0 = func_80239E44(arg0, sp49, arg3, arg4 & 0xFF);
        if (temp_v0 != 0) {
            return temp_v0;
        }
        if (arg4 != (u8) sp4C) {
            goto block_26;
        }
        if ((s32) sp4C < M2C_FIELD(arg0, s32 *, 0x60)) {
block_26:
            { if ((s32) sp4C >= M2C_FIELD(arg0, s32 *, 0x60)) {
        *(s32 *)(arg1 + (unksp4D * 2)) = 3;
    }
    *arg5 = sp4C;
    return 0; }
        }
        goto loop_20;
    }
    if ((s32) sp4C >= M2C_FIELD(arg0, s32 *, 0x60)) {
        *(s32 *)(arg1 + (unksp4D * 2)) = 3;
    }
    *arg5 = sp4C;
    return 0;
}
