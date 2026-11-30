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

s32 func_80288DE4(s32);                 /* extern */
s32 func_8029C4F4(s32, s32);        /* extern */
s32 func_80305904(s32);                 /* extern */
s32 func_80307D64(s32);                 /* extern */

void func_802CBF18(void *arg0_in) {
  void * arg0;
    u8 temp_t6;
    s8 *temp;
  arg0 = arg0_in;
  temp = (s8 *)arg0;
  arg0_in = 0;

    temp_t6 = (*(u8 *)(temp + 0x1B));
    switch (temp_t6) {
    case 2:
        func_80305904((*(s32 *)((s8 *)arg0 + 0x78)));
        return;
    case 3:
        func_80288DE4((*(s32 *)((s8 *)arg0 + 0x78)));
        return;
    case 1:
        func_8029C4F4((*(s32 *)((s8 *)arg0 + 0x78)), 0x28);
        return;
    case 0:
        func_80307D64((*(s32 *)((s8 *)arg0 + 0x78)));
        /* fallthrough */
    default:
        return;
    }
}
