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

f32 func_8022ADA8(f32, f32);                        /* extern */
void *func_802AEDD4(s32, M2C_UNK);                  /* extern */
M2C_UNK func_802DA1B0(void *);                      /* extern */
extern s32 D_8032AA74;

void func_802DAA3C(u8 *arg0) {
    s32 sp6C;
    s32 sp70;
    char sp3C[0x44];
    
    u8 *temp_v0;
    void *temp_v1;

    temp_v0 = func_802AEDD4(D_8032AA74, 1);
    temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v1, s16 *, 0x60) + temp_v0, sp3C);
    if (!(func_8022ADA8(M2C_FIELD(arg0, f32 *, 8) - sp6C, M2C_FIELD(arg0, f32 *, 0xC) - sp70) >= 1000.0f)) {
        sp70 = 0;
        if ((s32) M2C_FIELD(arg0, u8 *, 0) > 0) {
            do {
                func_802DA1B0((arg0 + 0x14) + (sp70 * 0x90));
                sp6C = (sp70 + 1) & 0xFF;
                sp70 = sp6C;
            } while (sp6C < (s32) M2C_FIELD(arg0, u8 *, 0));
        }
    }
}
