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

M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
M2C_UNK func_8028C384(s32, s32, s32, s32);          /* extern */
s32 func_802AA424(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_802AED10(s32);                         /* extern */
M2C_UNK func_802AED5C(s32);                         /* extern */
M2C_UNK func_802D2728(s32, M2C_UNK);                /* extern */
s32 func_803021B8(s32, void *, M2C_UNK, s32, s32);  /* extern */
M2C_UNK func_803025E4(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_80302900(s32);                         /* extern */
M2C_UNK func_80302908(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_803029FC(s32);                         /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern s32 D_8032AA74;
extern s32 D_8032B734;

void func_8029C248(u8 *arg0) {
    s32 subroutine_arg1;
    f32 sp38;
    f32 sp34;
    M2C_UNK32 sp30;
    void *sp28;
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_a1;

    func_802AED10(D_8032AA74);
    func_802AED5C(D_8032AA74);
    func_8021B838(M2C_FIELD(arg0, s32 *, 0x1518), 2);
    func_802D2728(M2C_FIELD(arg0, s32 *, 0xC), 4);
    func_80302900(D_8032B734 + 0x8F4);
    func_80302908(D_8032B734 + 0x8F4, 0x99, 0x3D4CCCCD, 0x3F800000);
    func_803029FC(D_8032B734 + 0x8F4);
    if (M2C_FIELD(arg0, u8 *, 0x151F) == 0) {
        temp_v0 = func_80305E10(0x1F4, 0xFA, 0);
        temp_a1 = arg0 + 0x1510;
        sp28 = temp_a1;
        if (func_803021B8(D_8032B734 + 0x8F4, temp_a1, 0x20, temp_v0, 0x38) != 0) {
            func_803025E4(D_8032B734 + 0x8F4, temp_a1, 0x3F63D70A);
        }
        M2C_FIELD(arg0, u8 *, 0x151F) = 1U;
    }
    func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 7, 1);
    func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 5, 1);
    func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 2, 1);
    func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 3, 1);
    func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 8, 1);
    func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 6, 1);
    func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 1, 1);
    func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 4, 1);
    sp34 = 0.0f;
    sp38 = 15.0f;
    temp_v0_2 = func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 0xF, 1);
    sp30 = 0;
    func_8028C384(temp_v0_2, subroutine_arg1, M2C_FIELD(&sp30, s32 *, 4), M2C_FIELD(&sp30, s32 *, 8));
    func_8028C384(func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 0x10, 1), subroutine_arg1, M2C_FIELD(&sp30, s32 *, 4), M2C_FIELD(&sp30, s32 *, 8));
}
