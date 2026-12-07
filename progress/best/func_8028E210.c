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

s32 func_8021BA90(void); /* matched callee */
void func_802FA298(s32, f32 *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8021ACB0(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, f32 *);         /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
M2C_UNK func_802297A8(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK func_802D0154(f32 *, s32, M2C_UNK);         /* extern */
extern M2C_UNK D_80323614;
extern M2C_UNK D_8032363C;
extern u8 D_8032AA80;
extern f32 D_8033EF6C;
extern f32 D_8033EF70;
extern f32 D_8033EF74;
extern f32 D_8033EF78;

void func_8028E210(void *arg0) {
    f32 spE8[16];
    f32 spA8[16];
    f32 sp68[16];
    f32 sp28[16];
    s32 temp_v0;

    if (D_8032AA80 == 0x10) {
        int temp;
        M2C_FIELD(arg0, f32 *, 0xCC) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
        temp = D_8032AA80 * 4;
        M2C_FIELD(arg0, f32 *, 0xD4) = *(f32 *)((u8 *)&D_80323614 + temp);
        M2C_FIELD(arg0, f32 *, 0xD8) = *(f32 *)((u8 *)&D_8032363C + (D_8032AA80 * 4));
    } else {
        M2C_FIELD(arg0, f32 *, 0xCC) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xD4) = *(f32 *)((u8 *)&D_80323614 + (D_8032AA80 * 4));
        M2C_FIELD(arg0, f32 *, 0xD8) = *(f32 *)((u8 *)&D_8032363C + (D_8032AA80 * 4));
    }
    M2C_FIELD(arg0, s8 *, 0xC4) = 0;
    M2C_FIELD(arg0, s8 *, 0x129) = 0;
    M2C_FIELD(arg0, f32 *, 0x188) = 90.0f;
    temp_v0 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 0xC8) = temp_v0;
    func_8021ACB0(temp_v0, 0x55);
    func_8021B838(M2C_FIELD(arg0, s32 *, 0xC8), 0);
    math_mtx4Identity(spA8);
    math_mtx4Identity(sp28);
    spA8[12] = 0.0f;
    spA8[13] = D_8033EF6C;
    spA8[14] = 0.0f;
    func_802FA298(M2C_FIELD(arg0, s32 *, 0) + 0x10, spA8);
    math_mtx4Identity(spE8);
    func_802D0154(spE8, M2C_FIELD(arg0, s32 *, 0x108), 0x7A);
    math_mtx4Identity(sp68);
    func_802D0154(sp68, M2C_FIELD(arg0, s32 *, 0x104), 0x78);
    func_802297A8(sp28, sp68, spE8);
    M2C_FIELD(arg0, f32 *, 0xE8) = (f32) D_8033EF70;
    M2C_FIELD(arg0, f32 *, 0xEC) = (f32) D_8033EF74;
    M2C_FIELD(arg0, f32 *, 0xF0) = (f32) D_8033EF78;
    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0xC8), 0, sp28);
    M2C_FIELD(arg0, s8 *, 0x30A) = 0;
}
