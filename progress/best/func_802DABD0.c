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

s32 func_803021B8(s32, void *, u8, s32, s32);       /* extern */
M2C_UNK func_80302394(s32, void *);                 /* extern */
M2C_UNK func_803026EC(s32, void *, M2C_UNK);        /* extern */
s32 func_80305E10(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_80305E70(s32);                             /* extern */
extern s32 D_8032B734;

void func_802DABD0(u8 *arg0, s32 arg1) {
int *__repair_home1 = &arg1;

    s32 temp_a3;
    void *temp_a1;
    int temp;

    if (M2C_FIELD(arg0, u8 *, 0xB9) != 0xFF) {
        int temp2;
        temp2 = *__repair_home1;
        temp = temp2 & 0xFF;
        if (temp) {
            temp_a3 = func_80305E10(func_80305E70(M2C_FIELD(arg0, s32 *, 0x14)), 0x190, 0);
            temp_a1 = arg0 + 0xC4;
            if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
                if (func_803021B8(D_8032B734 + 0x8F4, temp_a1, M2C_FIELD(arg0, u8 *, 0xB9), temp_a3, 8) != 0) {
                    func_803026EC(D_8032B734 + 0x8F4, temp_a1, 0);
                }
            }
        } else {
            func_80302394(D_8032B734 + 0x8F4, arg0 + 0xC4);
        }
    }
}
