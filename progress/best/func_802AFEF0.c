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

M2C_UNK func_802E7874(f32, f32, void *, void *);    /* extern */

void func_802AFEF0(u8 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    void *temp_a2;

    if ((s32)arg1 == (s32)(arg0 + 0x4E3C)) {
        M2C_FIELD(arg0, f32 *, 0x4E2C) = arg2;
        M2C_FIELD(arg0, f32 *, 0x4E30) = arg3;
        M2C_FIELD(arg0, f32 *, 0x4E34) = arg4;
        M2C_FIELD(arg0, s32 *, 0x65B4) = 0xD;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x4E1C) = arg1;
    M2C_FIELD(arg0, f32 *, 0x4E20) = arg2;
    M2C_FIELD(arg0, f32 *, 0x4E24) = arg3;
    M2C_FIELD(arg0, f32 *, 0x4E28) = arg4;
    temp_a2 = arg0 + 0x365C;
    M2C_FIELD(arg0, s32 *, 0x4E18) = 0xD;
    if ((s32)arg1 != (s32)temp_a2) {
        func_802E7874(arg2, arg3, temp_a2, temp_a2);
    }
}
