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

s32 func_8031F780(void *);     /* extern */

void func_803164D8(u8 *arg0) {
    void *temp_v0;

    temp_v0 = (*(s32 **)((s8 *)arg0 + 0x100));
    (*(s16 *)((s8 *)arg0 + 0x1B4)) = 0;
    (*(s32 (**)(void *, void *))((s8 *)temp_v0 + 0x7C))((*(s16 *)((s8 *)temp_v0 + 0x78)) + arg0 + 0x50, arg0);
    func_8031F780(arg0 + 0x50);
}
