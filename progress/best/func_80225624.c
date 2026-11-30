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

s32 func_80225424();
void *func_8022B948();

void *func_80225624(s32 arg0) {
    u8 sp3D;
    s32 temp_t1;
    s32 var_s0;
    u8 *temp_s1;
    u8 *temp_s3;
    u8 *temp_v0;

    func_80225424(&sp3D, &arg0, 1);
    temp_s3 = func_8022B948(sp3D * 8, 4);
    var_s0 = 0;
    if ((s32) sp3D > 0) {
        do {
            temp_s1 = (var_s0 * 8) + temp_s3;
            func_80225424(temp_s1, &arg0, 2);
            func_80225424(temp_s1 + 4, &arg0, 4);
            M2C_FIELD((temp_s3 + ((var_s0 << 3))), u8 *, 2) = 0xFF;
            temp_t1 = (var_s0 + 1) & 0xFFFF;
            var_s0 = temp_t1;
            temp_t1 = var_s0;
        } while (temp_t1 < (s32) sp3D);
    }
    temp_v0 = func_8022B948(0x10, 4);
    func_80225424(temp_v0 + 8, &arg0, 1);
    func_80225424(temp_v0 + 9, &arg0, 1);
    func_80225424(temp_v0 + 0xC, &arg0, 4);
    M2C_FIELD(temp_v0, s32 **, 4) = temp_s3;
    M2C_FIELD(temp_v0, u8 *, 0) = sp3D;
    return temp_v0;
}
