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

M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_8022BD80();                            /* extern */
M2C_UNK func_80231A24();        /* extern */
M2C_UNK func_802B1468(void *);                      /* extern */
M2C_UNK func_802CD3F8(void *, void *, void *, void *); /* extern */
s32 func_802CD7D8(void *);                          /* extern */
M2C_UNK func_80302418(void *, M2C_UNK, M2C_UNK *);  /* extern */
M2C_UNK func_80302460(void *);                      /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK D_80325DA4;
extern M2C_UNK D_80325DB8;
extern M2C_UNK D_80325DF8;
extern M2C_UNK D_80325E10;
extern M2C_UNK D_80325E28;
extern M2C_UNK D_80325E40;
extern M2C_UNK D_80325E5C;
extern void *D_8032AA74;

void func_802A71CC(u8 *arg0) {
    M2C_UNK sp30;
    void *sp24;
    u8 temp_v0;
    void *temp_a0;
    void *temp_a0_2;
    u8 *temp;

    temp = arg0 + 0x32BC;
    temp_a0 = temp;
    if ((M2C_FIELD(arg0, u8 *, 0x3343) != 0) && (sp24 = temp_a0, (func_802CD7D8(temp_a0) == 0))) {
        do { temp_v0 = M2C_FIELD(arg0, u8 *, 0x32D4); } while (0);
        if (temp_v0 == 0) {
            func_80231A24(&D_80325DA4);
            math_mtx4Identity(&sp30);
            temp_a0_2 = arg0 + 0x8F4;
            sp24 = temp_a0_2;
            func_80302460(temp_a0_2);
            func_80302418(temp_a0_2, 0, &sp30);
            M2C_FIELD(arg0, u8 *, 0x3343) = 0U;
            if (M2C_FIELD(D_8032AA74, u8 *, 0x8F0) != 0) {
                func_80231A24(&D_80325DB8, &D_80325DF8);
            }
            func_80231A24(&D_80325E10, &D_80325E28);
            func_8022BD80();
            func_80224CA8(0x14);
            func_802B1468(arg0);
            func_80231A24(&D_80325E40);
        } else {
            if (temp_v0 != 1) {
                return;
            }
            func_80231A24(&D_80325E5C);
            func_802CD3F8(sp24, arg0, arg0 + 0x3350, arg0 + 0x340C);
        }
    }
}
