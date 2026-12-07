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

void func_8029025C(void *, unsigned short); /* matched callee */
s16 func_802AED98(void *); /* matched callee */
void func_802AF76C(u8 *); /* matched callee */
s16 func_802FB12C(void *); /* matched callee */
s32 func_8030A18C(void); /* matched callee */
s32 func_8030A2A8(void); /* matched callee */
void func_8030CDE0(s32); /* matched callee */
void *func_802A8C48(u8 *);                          /* extern */
M2C_UNK func_802A99B8(u8 *);                        /* extern */
M2C_UNK func_802A9B84(u8 *);                        /* extern */
M2C_UNK func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern u8 D_8032AA04;
extern u8 D_8032AA80;
extern M2C_UNK D_80348B50;

void func_802B1468(u8 *arg0_in) {
  u8 * arg0;
    s32 sp28;
    u8 __repair_narrow_1;
    u8 *sp24;
    int temp_a0 ;
    u8 *temp_a0_2;
    u8 *temp_a0_3;
    s32 temp_v1;
    void *temp_v0;
    u8 *temp_v1_2;
  arg0 = arg0_in;

    func_802AF76C(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x3344) == 0) {
        temp_v1 = D_8032AA80;
        sp28 = (s32) temp_v1;
        M2C_FIELD(arg0, s16 *, 0x362A) = func_802FB12C(arg0 + 0x3350);
        if ((temp_v1 != 0xC) && (temp_v1 != 0xD) && (temp_v1 != 0xE)) {
            temp_a0 = M2C_FIELD(arg0, s16 *, 0x362A);
            switch (temp_a0) {
            case 0x6D:
            case 0x72:
                M2C_FIELD(&D_80348B50, s8 *, 0x6C) = 3;
                break;
            case 0x6F:
            case 0x71:
                M2C_FIELD(&D_80348B50, s8 *, 0x6C) = 2;
                break;
            case 0x6E:
            case 0x74:
                M2C_FIELD(&D_80348B50, s8 *, 0x6C) = 1;
                break;
            case 0x70:
            case 0x73:
                M2C_FIELD(&D_80348B50, s8 *, 0x6C) = 4;
                break;
            case 0x7C:
                M2C_FIELD(&D_80348B50, s8 *, 0x6C) = 0xA;
                break;
            case 0x75:
                M2C_FIELD(&D_80348B50, s8 *, 0x6C) = 0xB;
                break;
            }
            sp28 = (s32) temp_v1;
            func_8030CDE0((s32) M2C_FIELD(arg0, s16 *, 0x362A));
        }
        if ((temp_v1 == 0xC) || (temp_v1 == 0xD) || (temp_v1 == 0xE) || (temp_v1 == 0x22)) {
            func_802A9B84(arg0);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x32A4) = 3;
        func_80309B08(0, 0, 0);
        func_802A99B8(arg0);
        M2C_FIELD(&D_80348B50, u8 *, 0x4C) = (u8) M2C_FIELD(&D_80348B50, u8 *, 0x4A);
        __repair_narrow_1 = (u8) M2C_FIELD(&D_80348B50, u8 *, 0x4B);
        M2C_FIELD(&D_80348B50, u8 *, 0x4D) = __repair_narrow_1;
        M2C_FIELD(arg0, M2C_UNK **, 0x65FC) = func_802A8C48(arg0);
        if ((D_8032AA80 == 0xF) || (D_8032AA80 == 0xB)) {
            temp_a0_2 = arg0 + 0x78;
            sp24 = temp_a0_2;
            func_8029025C(temp_a0_2, 2U);
        } else {
            temp_a0_3 = arg0 + 0x78;
            sp24 = temp_a0_3;
            func_8029025C(temp_a0_3, 1U);
        }
        if (D_8032AA80 == 0x10) {
            func_8029025C(sp24, 1U);
            temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
            temp_v0 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0x6C);
            M2C_FIELD(temp_v0, M2C_UNK (**)(void *, u8 *), 0x2C)(M2C_FIELD(temp_v0, s16 *, 0x28) + temp_v1_2, arg0);
        }
    } else {
        M2C_FIELD(arg0, s16 *, 0x362A) = func_802AED98(arg0);
        M2C_FIELD(&D_80348B50, u8 *, 0x4A) = (u8) M2C_FIELD(&D_80348B50, u8 *, 0x4C);
        M2C_FIELD(&D_80348B50, u8 *, 0x4B) = (u8) M2C_FIELD(&D_80348B50, u8 *, 0x4D);
        M2C_FIELD(&D_80348B50, s32 *, 4) = (s32) M2C_FIELD(&D_80348B50, s32 *, 0x54);
        M2C_FIELD(&D_80348B50, u8 *, 0x48) = (u8) M2C_FIELD(&D_80348B50, u8 *, 0x49);
        if (M2C_FIELD(&D_80348B50, f32 *, 0x58) < 1400.0f) {
            D_8032AA04 = 0;
        } else {
            D_8032AA04 = 1;
        }
        if (func_8030A2A8() != 0x10) {
            if ((func_8030A2A8() == 2) && (M2C_FIELD(&D_80348B50, s32 *, 4) >= 0x19F0A1)) {
                D_8032AA80 = 0x18;
            } else if ((func_8030A2A8() == 4) && (D_8032AA04 == 0)) {
                D_8032AA80 = 0x17;
            } else if ((func_8030A2A8() == 5) && (M2C_FIELD(&D_80348B50, u16 *, 0x52) & 0x80) && (M2C_FIELD(&D_80348B50, u16 *, 0x52) & 0x100)) {
                D_8032AA80 = 0x19;
            } else {
                D_8032AA80 = func_8030A18C();
            }
        } else {
            D_8032AA80 = 0x10;
        }
        M2C_FIELD(arg0, s32 *, 0x32A4) = 3;
        M2C_FIELD(arg0, s8 *, 0x3343) = 0;
        func_802A99B8(arg0);
        M2C_FIELD(arg0, M2C_UNK **, 0x65FC) = func_802A8C48(arg0);
        func_8029025C(arg0 + 0x78, 1U);
    }
}
