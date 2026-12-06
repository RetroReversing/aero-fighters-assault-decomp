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

void func_802230E4(void); /* matched callee */
void func_8022331C(void); /* matched callee */
M2C_UNK func_8021C5AC(u16 *, s32, u8);              /* extern */
M2C_UNK func_8021C9C0(u16 *, s32, u8, s32, f32);    /* extern */
M2C_UNK func_80223108(s32);                         /* extern */
M2C_UNK func_8022337C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK func_8022342C(M2C_UNK);                     /* extern */
M2C_UNK func_8022D794(u16 *);                       /* extern */
M2C_UNK func_8022F490(u16 *, void *, u8, s32);      /* extern */
M2C_UNK func_8022F7F4(u16 *, void *, u8, s32, f32, f32); /* extern */
extern void *D_8024E710;
extern s32 D_8025BEA0;
extern s32 D_8025BEA4;
extern s32 D_8025BEA8;
extern s32 D_8025BEAC;
extern s32 D_8025BEB0;
extern s32 D_8025BEB4;
extern u8 D_8025BEB8[];

void func_80206D04(s32 arg0, s32 arg1, f32 arg2, f32 arg3) {
    s32 sp48;
    M2C_UNK (*temp_v0_2)(u16 *, s32);
    f32 temp_fv0;
    s32 var_s2;
    u16 *temp_a0;
    u16 *temp_a0_2;
    u16 temp_v0;
    u8 temp_a2;
    u8 temp_t2;
    void *temp_s0;
    void *var_s1;

    if (arg1 != 0) {
        sp48 = D_8025BEA4;
    } else {
        sp48 = D_8025BEA8;
    }
    var_s2 = 0;
    if (sp48 > 0) {
        do {
            if (arg1 != 0) {
                var_s1 = (*(s32 *)(D_8025BEAC + var_s2) * 0x24) + D_8025BEB0;
            } else {
                var_s1 = (var_s2 * 0x24) + D_8025BEB4;
            }
            temp_v0 = M2C_FIELD(var_s1, u16 *, 0x18);
            if (temp_v0 == 0xFFFF) {
                temp_fv0 = M2C_FIELD(var_s1, f32 *, 4);
                if (!(temp_fv0 < arg2)) {
                    if (arg3 <= temp_fv0) {

                    } else {
                        goto block_17;
                    }
                }
            } else if ((arg2 == -1.0f) || (((arg2 != 0.0f) || (*(D_8025BEB8 + temp_v0) != 1)) && ((arg2 == 0.0f) || (*(D_8025BEB8 + temp_v0) != 0)))) {
block_17:
                temp_t2 = M2C_FIELD(var_s1, u8 *, 0);
                switch (temp_t2) {
                case 2:
                    temp_a0 = M2C_FIELD(var_s1, u16 **, 0x14);
                    func_8021C5AC(temp_a0, *(s32 *)(M2C_FIELD(D_8024E710, s32 *, 0x1C) + (*temp_a0 * 4)), M2C_FIELD(var_s1, u8 *, 1));
                    break;
                case 3:
                    temp_a0_2 = M2C_FIELD(var_s1, u16 **, 0x14);
                    func_8021C9C0(temp_a0_2, *(s32 *)(M2C_FIELD(D_8024E710, s32 *, 0x1C) + (*temp_a0_2 * 4)), M2C_FIELD(var_s1, u8 *, 1), M2C_FIELD(var_s1, s32 *, 8), M2C_FIELD(var_s1, f32 *, 0xC));
                    break;
                case 1:
                    func_8022331C();
                    func_802233EC(0xE20FFF);
                    func_8022342C(0x99140000);
                    temp_v0_2 = M2C_FIELD(var_s1, M2C_UNK (**)(u16 *, s32), 0x1C);
                    if (temp_v0_2 != NULL) {
                        temp_v0_2(M2C_FIELD(var_s1, u16 **, 0x14), (s32) ((s32) arg0 - (s32) D_8025BEA0) / 728);
                    }
                    func_8022337C();
                    break;
                case 5:
                    func_8022331C();
                    func_802233EC(0x04E20FFF);
                    func_8022342C(0x99140000);
                    func_8022D794(M2C_FIELD(var_s1, u16 **, 0x14));
                    func_8022337C();
                    break;
                case 4:
                    temp_s0 = *(s32 *)(M2C_FIELD(D_8024E710, s32 *, 0x1C) + (*M2C_FIELD(var_s1, u16 **, 0x14) * 4));
                    func_80223108(M2C_FIELD(var_s1, s32 *, 0x20));
                    temp_a2 = M2C_FIELD(var_s1, u8 *, 1);
                    if (M2C_FIELD((M2C_FIELD(temp_s0, s32 *, 8) + (temp_a2 * 8)), u8 *, 5) != 0) {
                        func_8022F7F4(M2C_FIELD(var_s1, u16 **, 0x14), temp_s0, temp_a2, M2C_FIELD(var_s1, s32 *, 8), M2C_FIELD(var_s1, f32 *, 0xC), M2C_FIELD(var_s1, f32 *, 0x10));
                    } else {
                        func_8022F490(M2C_FIELD(var_s1, u16 **, 0x14), temp_s0, temp_a2, M2C_FIELD(var_s1, s32 *, 0x20));
                    }
                    func_802230E4();
                    break;
                }
            }
            var_s2 += 1;
        } while (var_s2 != sp48);
    }
}
