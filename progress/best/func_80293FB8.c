/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

M2C_UNK func_8021BAE0(s32);                         /* extern */
M2C_UNK func_8029025C(s32, M2C_UNK);                /* extern */
M2C_UNK func_8029166C(s32, M2C_UNK);                /* extern */
void *func_802AEDD4(s32, M2C_UNK);                  /* extern */
extern s32 D_8032AA74;
extern M2C_UNK D_80348B50;

void func_80293FB8(void *arg0) {
    s32 sp1C;
    u8 *temp_v0;
    void *temp_v1;

    sp1C = D_8032AA74;
    func_8029025C(D_8032AA74 + 0x78, 3);
    func_8029166C(sp1C + 0x20, 0);
    temp_v0 = func_802AEDD4(sp1C, 1);
    temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1A0);
    do { M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(temp_v1, s16 *, 0xB8) + temp_v0, 0xFFFF); } while (0);
    M2C_FIELD(&D_80348B50, s16 *, 0x52) = 0;
    M2C_FIELD(&D_80348B50, s8 *, 0x65) = 1;
    func_8021BAE0(M2C_FIELD(arg0, s32 *, 0xC8));
    func_8021BAE0(M2C_FIELD(arg0, s32 *, 0x78));
}
