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

M2C_UNK func_8022C314();                            /* extern */
M2C_UNK func_8029025C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802A8844(void *);                      /* extern */
void *func_802A8C48(void *);                        /* extern */
M2C_UNK func_802A9170(void *);                      /* extern */
M2C_UNK func_802A99B8(void *);                      /* extern */
M2C_UNK func_802A9B84(void *);                      /* extern */
M2C_UNK func_802CD3F8(void *, void *, void *, void *); /* extern */
M2C_UNK func_802F7444(void *, s32);                 /* extern */
M2C_UNK func_802F774C(void *);                      /* extern */
s32 func_802F7A50(void *, M2C_UNK32, s32);          /* extern */
M2C_UNK func_8030BFA0(M2C_UNK);                     /* extern */
extern u8 D_8032AA80;
extern u8 D_8032AA90;
extern s16 D_80348BA2;

void func_802A8148(u8 *arg0_in) {
  u8 * arg0;
    void *sp20;
    s32 temp_v1;
    s32 var_a1;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_v1_2;
    u8 *temp_v1_3;
    u8 *temp;
  arg0 = arg0_in;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x32A4);
    if ((temp_v1 == 4) || (temp_v1 == 8)) {
        temp = arg0 + 0x6D0;
        temp_a0 = temp;
        if (M2C_FIELD(arg0, u8 *, 0x78C) != 0) {
            sp20 = temp_a0;
            if (!(func_802F7A50(temp_a0, M2C_FIELD(arg0, M2C_UNK32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                func_8030BFA0(0);
                func_802F774C(sp20);
                M2C_FIELD(arg0, u8 *, 0x78C) = 0U;
                func_802A9170(arg0);
                if (D_8032AA90 != 0) {
                    M2C_FIELD(arg0, s32 *, 0x32A4) = 2;
                    func_802CD3F8(arg0 + 0x32BC, arg0, arg0 + 0x3350, arg0 + 0x340C);
                    M2C_FIELD(arg0, s8 *, 0x3343) = 1;
                    return;
                }
                if ((D_8032AA80 == 0xC) || (D_8032AA80 == 0xD) || (D_8032AA80 == 0xE)) {
                    M2C_FIELD(arg0, s32 *, 0x32A4) = 2;
                    func_802CD3F8(arg0 + 0x32BC, arg0, arg0 + 0x3350, arg0 + 0x340C);
                    M2C_FIELD(arg0, s8 *, 0x3343) = 1;
                    return;
                }
                if (M2C_FIELD(arg0, u8 *, 0x3624) != 5) {
                    temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC);
                    if (temp_v1_2 != NULL) {
                        temp_v0 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0x6C);
                        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xC)(M2C_FIELD(temp_v0, s16 *, 8) + temp_v1_2, 3);
                    }
                    func_8022C314();
                    M2C_FIELD(arg0, M2C_UNK **, 0x65FC) = NULL;
                    func_802A99B8(arg0);
                    func_802A8844(arg0);
                    M2C_FIELD(arg0, s32 *, 0x32A4) = 3;
                    M2C_FIELD(arg0, M2C_UNK **, 0x65FC) = func_802A8C48(arg0);
                    if ((D_8032AA80 == 0xC) || (D_8032AA80 == 0xD) || (D_8032AA80 == 0xE) || (D_8032AA80 == 0x22)) {
                        if (D_8032AA80 == 0x22) {
                            D_80348BA2 = 0;
                        }
                        func_802A9B84(arg0);
                        return;
                    }
                    do { temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x65FC); } while (0);
                    temp_v0_2 = M2C_FIELD(temp_v1_3, M2C_UNK **, 0x6C);
                    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, void *), 0x24)(M2C_FIELD(temp_v0_2, s16 *, 0x20) + temp_v1_3, arg0);
                    func_8029025C(arg0 + 0x78, 2);
                    return;
                }
                M2C_FIELD(arg0, s32 *, 0x32A4) = 2;
                func_802CD3F8(arg0 + 0x32BC, arg0, arg0 + 0x3350, arg0 + 0x340C);
                M2C_FIELD(arg0, s8 *, 0x3343) = 1;
            }
        } else {
            switch (D_8032AA80) {
                case 0xd:
                    var_a1 = 3;
                    break;
                case 0xe:
                    var_a1 = 2;
                    break;
                default:
                    var_a1 = 2;
                    var_a1 = temp_v1;
                    break;
            }
            func_802F7444(arg0 + 0x6D0, var_a1);
            M2C_FIELD(arg0, u8 *, 0x78C) = 1U;
        }
    }
}
