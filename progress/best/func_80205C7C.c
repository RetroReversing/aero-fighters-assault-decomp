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

s32 func_80207260();
s32 func_8022A784();
s32 func_80231C58();
extern void *D_80252A8C;
extern s32 D_8025BEA0;
extern char D_80280BEE[];

void func_80205C7C(s32 arg0, s32 arg1, void *arg2, s32 arg3, void *arg4, s32 arg5, void *arg6) {
    u8 *temp_s0;

    temp_s0 = (arg0 * 0x2D8) + D_8025BEA0;
    if (func_80231C58(arg0, "CHAN_NCHANS", D_80280BEE) == 0) {
        M2C_FIELD(temp_s0, s32 **, 0x12C) = arg4;
        M2C_FIELD(temp_s0, s32 *, 0x120) = arg1;
        M2C_FIELD(temp_s0, s32 **, 0x124) = arg2;
        M2C_FIELD(temp_s0, s32 *, 0x128) = arg3;
        M2C_FIELD(temp_s0, s32 *, 0x130) = arg5;
        M2C_FIELD(temp_s0, s32 **, 0x134) = arg6;
        func_8022A784(arg6, arg1, temp_s0 + 8, arg1, arg2, arg3, arg4, arg5, arg6);
        func_8022A784(temp_s0 + 0x48, arg1, arg2, arg3, arg4, arg5, D_80252A8C);
        func_80207260(temp_s0);
    }
}
