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

void * func_802AAD80(s32); /* matched callee */
void func_80312410(void *); /* matched callee */
void func_80318D84(void *, s32, s32, s32); /* matched callee */
void *func_802AED6C(s32, M2C_UNK);                  /* extern */
void *func_802AEDD4(s32, M2C_UNK);                  /* extern */
M2C_UNK func_80309964();                            /* extern */
M2C_UNK func_80312504(void *, void *);              /* extern */
M2C_UNK func_80312838(void *, void *);              /* extern */
M2C_UNK func_80318C1C(void *, M2C_UNK32);           /* extern */
extern s32 D_803470F8;
extern s32 D_803470FC;
extern s32 D_80347100;
extern s32 D_80347104;
extern s32 D_80347108;
extern s32 D_8034710C;
extern s32 D_80347110;
extern s32 D_80347114;
extern s32 D_80347118;
extern s32 D_8034711C;
extern s32 D_80347120;
extern s32 D_80347124;

s32 func_80313374(void *arg0, M2C_UNK arg1, M2C_UNK arg2, u8 *arg3) {
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    M2C_UNK32 sp20;
    s32 temp_t6;
    s32 temp_v1;
    void *temp_v0;
    void *temp_v0_2;
    s32 temp;

    switch (M2C_FIELD(arg0, s32 *, 0x3F8)) {                              /* switch 1 */
    case 3:                                         /* switch 1 */
        sp2C = D_803470F8;
        sp28 = D_803470FC;
        sp24 = D_80347100;
        sp20 = 0x43A50000;
        break;
    case 4:                                         /* switch 1 */
        sp2C = D_80347104;
        sp28 = D_80347108;
        sp24 = 0x42960000;
        sp20 = 0x43160000;
        break;
    case 1:                                         /* switch 1 */
        sp2C = 0x44E10000;
        sp28 = D_8034710C;
        sp24 = 0x432F0000;
        sp20 = 0x41F00000;
        break;
    case 2:                                         /* switch 1 */
        sp2C = D_80347110;
        sp28 = D_80347114;
        sp24 = D_80347118;
        sp20 = 0x43160000;
        break;
    case 6:                                         /* switch 1 */
        sp2C = D_8034711C;
        sp28 = D_80347120;
        sp24 = 0x435C0000;
        sp20 = 0xC30A0000;
        break;
    case 7:                                         /* switch 1 */
        sp2C = D_80347124;
        sp24 = 0x43E10000;
        sp20 = 0x43870000;
        sp28 = 0;
        break;
    }
    temp_v0 = M2C_FIELD(arg3, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0, s16 *, 0xB0) + arg3, 4);
    func_80318D84(arg3, sp2C, sp28, sp24);
    func_80318C1C(arg3, sp20);
    M2C_FIELD(func_802AEDD4(M2C_FIELD(arg0, s32 *, 0x14), 1), s8 *, 0x968) = 0;
    temp_v0_2 = func_802AED6C(M2C_FIELD(arg0, s32 *, 0x14), 1);
    temp = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0x78) & ~0x6000);
    M2C_FIELD(temp_v0_2, s32 *, 0x78) = temp;
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x3F8);
    switch (temp_v1) {                              /* switch 2 */
    case 1:                                         /* switch 2 */
    case 2:                                         /* switch 2 */
    case 3:                                         /* switch 2 */
    case 4:                                         /* switch 2 */
        func_80312410(arg0);
        break;
    case 6:                                         /* switch 2 */
        func_80312504(arg0, temp_v0_2);
        break;
    case 7:                                         /* switch 2 */
        M2C_FIELD(temp_v0_2, s32 *, 0x78) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0x78) & ~0x1000);
        M2C_FIELD(arg0, s16 *, 0x3F4) = 0;
        func_80312838(arg0, temp_v0_2);
        break;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x3F8) == 7) || (M2C_FIELD(arg0, s32 *, 0x3F8) == 2) || (M2C_FIELD(arg0, s32 *, 0x3F8) == 4)) {
        func_802AAD80(M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_80309964();
    return 1;
}
