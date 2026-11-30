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

M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
void *func_802AEDD4(s32, M2C_UNK);                  /* extern */
M2C_UNK func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_8032AA74;

void func_802992C0(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 sp1C;
    u8 *temp_v0;
    void *temp_v1;

    if (arg2 != 1) {
        if (arg2 != 2) {
            if (arg2 != 3) {
                return;
            }
            M2C_FIELD(arg0, s16 *, 0xB82) = 0x13;
            return;
        }
        M2C_FIELD(arg0, s16 *, 0xB82) = 5;
        return;
    }
    arg2 = D_8032AA74;
    func_80309B08(0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0xC28) = 0;
    temp_v0 = func_802AEDD4(arg2, 1);
    temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK), 0xAC)(M2C_FIELD(temp_v1, s16 *, 0xA8) + temp_v0, 0);
    func_8021B838(M2C_FIELD(arg0, s32 *, 0xB78), 0);
}
