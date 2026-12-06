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

void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
void func_802957F8(void *, f32); /* matched callee */
void func_80295804(void *, f32); /* matched callee */
void * func_802AA674(s32, s32, s32, s32, f32, f32, s32, s32, s32); /* matched callee */
s32 func_8031877C();
s32 func_8029583C();
s32 func_802AB668();
void *func_802AEDD4();
s32 func_802C5150();
extern f32 D_80341AE8;

void func_802C1A54(void *arg0, f32 arg1, s32 arg2) {
    s32 sp48;
    void *sp44;
    void *sp40;
    void *sp3C;
    void *temp_v0;

    func_802C5150(arg0, &sp48);
    func_8022A0D0(&sp48, 0.0f, -18.0f, -0.5f);
    sp44 = func_802AA674(M2C_FIELD(arg0, s32 *, 0), (s32) &sp48, M2C_FIELD(arg0, s32 *, 0xE0), 0x3F800000, 1.0f, 2.0f, M2C_FIELD(arg0, s32 *, 0x8C), 0xD, 1);
    func_8022A0D0(&sp48, 1.0f, 0.0f, 1.0f);
    sp40 = func_802AA674(M2C_FIELD(arg0, s32 *, 0), (s32) &sp48, M2C_FIELD(arg0, s32 *, 0xE0), 0x3F800000, 1.0f, 1.5f, M2C_FIELD(arg0, s32 *, 0x8C), 0xD, 1);
    func_8022A0D0(&sp48, -1.5f, 0.0f, -1.5f);
    temp_v0 = func_802AA674(M2C_FIELD(arg0, s32 *, 0), (s32) &sp48, M2C_FIELD(arg0, s32 *, 0xE0), 0x3F800000, 1.0f, D_80341AE8, M2C_FIELD(arg0, s32 *, 0x8C), 0xD, 1);
    sp3C = temp_v0;
    if ((sp44 != NULL) && (sp40 != NULL) && (temp_v0 != NULL)) {
        func_8029583C(sp44, 0x1A7, 0);
        func_8029583C(sp40, 0x1CC, 0);
        func_8029583C(sp3C, 0x1CC, 0);
        func_80295804(sp44, 0.0f);
        func_80295804(sp40, 0.0f);
        func_80295804(sp3C, 0.0f);
        func_802957F8(sp44, 7.0f);
        func_802957F8(sp40, 3.0f);
        func_802957F8(sp3C, 4.0f);
    }
    func_802AB668(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x8C));
    if ((func_802AEDD4(M2C_FIELD(arg0, s32 *, 0), 1) != NULL) && (func_8031877C(func_802AEDD4(M2C_FIELD(arg0, s32 *, 0), 1)) == M2C_FIELD(arg0, s32 *, 0x8C))) {
        M2C_FIELD(func_802AEDD4(M2C_FIELD(arg0, s32 *, 0), 1), s8 *, 0xF9) = 1;
    }
    if ((func_802AEDD4(M2C_FIELD(arg0, s32 *, 0), 2) != NULL) && (func_8031877C(func_802AEDD4(M2C_FIELD(arg0, s32 *, 0), 2)) == M2C_FIELD(arg0, s32 *, 0x8C))) {
        M2C_FIELD(func_802AEDD4(M2C_FIELD(arg0, s32 *, 0), 2), s8 *, 0xF9) = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x18C) -= 1;
    M2C_FIELD(arg0, f32 *, 0xF4) = arg1;
}
