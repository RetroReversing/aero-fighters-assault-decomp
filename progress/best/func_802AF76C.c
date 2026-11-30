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

M2C_UNK func_80205AA0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80205B0C(M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_80205C7C(M2C_UNK, f32, f32, f32, f32, f32, f32); /* extern */
M2C_UNK func_80205D70(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
void *func_802AEDD4(void *, M2C_UNK);               /* extern */
s32 func_80317D90(void *);                          /* extern */
M2C_UNK math_mtx4Identity(s32);                     /* extern */
extern f32 D_80340EE4;
extern f32 D_80340EE8;
extern f32 D_80340EEC;
extern f32 D_80340EF0;
extern f32 D_80340EF4;
extern M2C_UNK func_802CE324;
extern M2C_UNK func_802CE348;
extern M2C_UNK func_802CE390;

void func_802AF76C(u8 *arg0) {
    u8 *temp_v0;
    void *temp_v1;

    func_80205AA0(0, 1);
    func_80205C7C(0, D_80340EE4 * 10.0f, D_80340EE8 * 10.0f, D_80340EEC * 10.0f, D_80340EF0 * 10.0f, 10.0f, D_80340EF4);
    func_80205D70(0, 0x10, 0x130, 0x10, 0xE0);
    func_80205B0C(0, 1, &func_802CE324);
    func_80205B0C(0, 0, &func_802CE348);
    math_mtx4Identity(arg0 + 0x7174);
    M2C_FIELD(arg0, f32 *, 0x71B4) = (f32) ((f32) 0x120 / 288.0f);
    M2C_FIELD(arg0, f32 *, 0x71B8) = (f32) ((f32) 0xD0 / 208.0f);
    func_80205B0C(1, 1, &func_802CE390);
    M2C_FIELD(arg0, s32 *, 0x65B4) = 5;
    if (func_80317D90(func_802AEDD4(arg0, 2)) != 0) {
        temp_v0 = func_802AEDD4(arg0, 2);
        temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK), 0xAC)(M2C_FIELD(temp_v1, s16 *, 0xA8) + temp_v0, 0);
    }
}
