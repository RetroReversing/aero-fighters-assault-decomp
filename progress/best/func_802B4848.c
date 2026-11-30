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

M2C_UNK func_8021E66C(M2C_UNK);                     /* extern */
M2C_UNK update_rgba(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021E87C(s32, s32, M2C_UNK *);         /* extern */
M2C_UNK func_8021F6F8(s32, s32, s32, s32, f32, f32, f32, f32); /* extern */
M2C_UNK func_80221F44(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8022331C(f32);                         /* extern */
M2C_UNK func_8022337C();                         /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK func_8022342C(M2C_UNK);                     /* extern */
M2C_UNK func_80223468(M2C_UNK);                     /* extern */
M2C_UNK func_80228DE0(f32 *, void *);               /* extern */
M2C_UNK func_8023072C(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK func_8023413C(s32);                         /* extern */
M2C_UNK func_802344F4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK D_80326804;
extern u8 D_8032AA80;
extern f32 D_80341670;
extern f32 D_80341674;
extern f32 D_80341678;

void func_802B4848(void *arg0, f32 arg1) {
    s32 sp8C;
    s32 spA8;
    s32 spAC;
    M2C_UNK spC8;
    f32 spBC;
    f32 spB8;
    f32 sp78;
    f32 sp74;
    f32 sp70;
    f32 sp64;
    f32 sp60;
    s32 sp40;
    f32 temp_fv0;
    f32 var_fa0;
    f32 var_fs0;
    s32 temp_ft1;
    s32 temp_ft5;
    s32 var_s0;
    s32 var_t0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u8 temp_v0;

    var_fa0 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x78) & 0x20) {
        if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), s32 *, 0x7168) == 4) {
            var_fa0 += D_80341670;
        }
        arg1 = var_fa0;
        func_8022331C(var_fa0);
        func_80228DE0(&sp78, M2C_FIELD(arg0, M2C_UNK **, 0) + 0x7174);
        var_v0 = 0;
        if (D_8032AA80 == 0xC) {
            var_v0 = 1;
        }
        if (var_v0 != 0) {
            if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
                sp64 = 154.0f;
                sp60 = 194.0f;
            } else {
                sp64 = 50.0f;
                sp60 = 90.0f;
            }
            var_fs0 = 195.0f + 5.0f;
        } else {
            var_fs0 = 244.0f;
            sp64 = 84.0f;
            sp60 = 164.0f;
            func_8022342C(0x400000);
        }
        temp_fv0 = ((arg1 * 8.0f) / 99.0f) + 1.5f;
        spBC = 44.0f + temp_fv0;
        spB8 = 4.0f + temp_fv0;
        func_80223468(0x7B);
        func_80221F44(0, 0x3F800000, 0, 0x3F116873);
        func_8021F6F8((s32) var_fs0, (s32) (var_fs0 + 8.0f), (s32) sp64, (s32) sp60, 8.0f * 0.125f, 0.0f, spB8 * 0.125f, spBC * 0.125f);
        func_802233EC(0x400000);
        temp_v0 = D_8032AA80;
        sp74 = sp78;
        sp70 = sp8C;
        if ((temp_v0 != 0xC) && (M2C_FIELD(arg0, s32 *, 0x78) & 0x40)) {
            func_8023413C(M2C_FIELD(arg0, s32 *, 0x14));
        }
        temp_ft5 = (s32) ((D_80341674 * sp74) + spA8 + 3.0f);
        var_t0 = temp_ft5;
        if (temp_v0 == 0xC) {
            var_v0_2 = 1;
        } else {
            var_v0_2 = 0;
        }
        if (var_v0_2 != 0) {
            var_t0 = temp_ft5 + 0xA;
        }
        if (M2C_FIELD(arg0, s32 *, 0x78) & 0x20) {
            func_802344F4(M2C_FIELD(arg0, s32 *, 0x24), 9, 0x29, 2, var_t0, (s32) ((126.0f * sp70) + spAC), 0);
            func_8023413C(M2C_FIELD(arg0, s32 *, 0x24));
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x78) & 0x40)) {
            func_8022337C(M2C_FIELD(arg0, s32 *, 0x78));
            return;
        }
        var_v0_3 = 0;
        if (D_8032AA80 == 0xC) {
            var_v0_3 = 1;
        }
        if (var_v0_3 != 0) {
            func_8021E66C(5);
        } else {
            func_8021E66C(4);
        }
        func_8022337C();
        update_rgba(0xFF, 0xFF, 0xFF, 0x64);
        var_s0 = 0;
        temp_ft1 = (s32) arg1;
        sp40 = temp_ft1 - 0xD5;
        do {
            if ((var_s0 >= sp40) && ((temp_ft1 + 0xE1) >= var_s0)) {
                func_8023072C(&spC8, &D_80326804, var_s0);
                func_8021E87C((s32) ((254.0f * sp74) + spA8), (s32) (((119.0f + ((f32) (var_s0 - temp_ft1) * 16.0f * D_80341678)) * sp70) + spAC), &spC8);
            }
            var_s0 += 0x64;
        } while (var_s0 != 0x4E20);
    }
}
