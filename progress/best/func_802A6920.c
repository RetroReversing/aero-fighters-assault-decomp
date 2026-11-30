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

M2C_UNK func_8029E4CC(void *, M2C_UNK);             /* extern */
M2C_UNK func_802A9170();             /* extern */
M2C_UNK func_802A9B84();             /* extern */
M2C_UNK func_802AF76C(void *);                      /* extern */
M2C_UNK func_802E4E24(void *, u8, M2C_UNK);         /* extern */
M2C_UNK func_802E54E4(void *);                      /* extern */
M2C_UNK func_802E756C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802E7650(void *, M2C_UNK);             /* extern */
u8 func_802FB134(void *, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK func_80318418(void *, s32 *, s32 *, M2C_UNK32 *); /* extern */
M2C_UNK func_80318C14(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318D84(void *, s32, s32, M2C_UNK32); /* extern */
M2C_UNK func_80318E14(void *, s32);                 /* extern */
extern u8 D_8032AA80;
extern M2C_UNK D_80348B50;
extern u8 D_80348B9B;
extern u8 D_80348BBC;

void func_802A6920(u8 *arg0, M2C_UNK arg1) {
    s32 sp38;
    s32 sp34;
    M2C_UNK32 sp30;
    M2C_UNK var_a1;
    s32 var_v1;
    u8 temp_t7;
    u8 *var_v0;
    u8 *__base_D_8032AA80;

    __base_D_8032AA80 = &D_8032AA80;

    var_a1 = arg1;
    temp_t7 = M2C_FIELD(&D_80348B50, u8 *, 0x48) - 1;
    M2C_FIELD(&D_80348B50, u8 *, 0x48) = temp_t7;
    M2C_FIELD(&D_80348B50, u8 *, 0x49) = temp_t7;
    if (M2C_FIELD(arg0, u8 *, 0x3628) == 5) {
        func_802A9170();
        func_802AF76C(arg0);
        func_802A9B84(arg0);
    } else if (((*__base_D_8032AA80) == 9) || ((*__base_D_8032AA80) == 8) || ((*__base_D_8032AA80) == 5) || ((*__base_D_8032AA80) == 6) || (var_a1 = 0xA, ((*__base_D_8032AA80) == 7)) || ((*__base_D_8032AA80) == 0xA) || ((*__base_D_8032AA80) == 3) || (((*__base_D_8032AA80) == 0xB))) {
        func_802A9170(arg0);
        M2C_FIELD(arg0, s32 *, 0x8B4) = 0;
        M2C_FIELD(arg0, s32 *, 0x8B8) = 0;
        var_v1 = 2;
        do { var_v0 = arg0 + 8; } while (0);
        do {
            var_v1 += 4;
            M2C_FIELD(var_v0, s32 *, 0x8B4) = 0;
            M2C_FIELD(var_v0, s32 *, 0x8B8) = 0;
            M2C_FIELD(var_v0, s32 *, 0x8BC) = 0;
            M2C_FIELD(var_v0, s32 *, 0x8C0) = 0;
            var_v0 += 0x10;
        } while (var_v1 != 0xA);
        M2C_FIELD(&D_80348B50, s32 *, 0x54) = (s32) M2C_FIELD(&D_80348B50, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        func_802A9B84(arg0);
    } else {
        func_80318418((arg0 + 0x365C), &sp38, &sp34, &sp30);
        sp30 = 0x43E10000;
        func_802E54E4((arg0 + 0x365C));
        if (M2C_FIELD(arg0, u8 *, 0x3344) != 0) {
            func_802E4E24((arg0 + 0x365C), D_80348BBC, 1);
        } else {
            func_802E4E24((arg0 + 0x365C), func_802FB134(arg0 + 0x3350, 1, 1), 1);
        }
        func_80318E14((arg0 + 0x365C), (D_80348B9B + 1) & 0xFFFF);
        func_80318C14((arg0 + 0x365C), 0);
        func_802E756C((arg0 + 0x365C), 1);
        func_802E7650((arg0 + 0x365C), 4);
        func_80318D84((arg0 + 0x365C), sp38, sp34, sp30);
        M2C_FIELD(arg0, s32 *, 0x4E18) = 5;
        M2C_FIELD(arg0, M2C_UNK **, 0x4E1C) = (arg0 + 0x365C);
    }
    M2C_FIELD(arg0, s32 *, 0x32A4) = 3;
    M2C_FIELD(&D_80348B50, s32 *, 4) = (s32) (M2C_FIELD(&D_80348B50, s32 *, 4) + 1);
    M2C_FIELD(arg0, s8 *, 0x3627) = 0;
    func_8029E4CC(arg0 + 0x3570, 0);
}
