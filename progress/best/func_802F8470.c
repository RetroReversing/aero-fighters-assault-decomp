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

f64 func_80207130(M2C_UNK);                         /* extern */
M2C_UNK func_8021F35C(); /* extern */
f32 func_8021F4E4(f32);                             /* extern */
M2C_UNK func_8021FCD0();                            /* extern */
M2C_UNK func_8022149C(M2C_UNK *);                   /* extern */
M2C_UNK func_80221B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_802230E4();                            /* extern */
M2C_UNK func_8022331C(f32);                         /* extern */
M2C_UNK func_8022337C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK func_8022A848(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */

void func_802F8470(void *arg0) {
    M2C_UNK sp58;
    f32 sp50[2];
    s32 sp40;
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_ft1;
    f32 var_ft3;
    f32 var_ft4;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    s32 temp_ft2;
    u8 temp_t0;
    u8 temp_t2;
    u8 temp_t3;
    u8 temp_t8;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;

    if (M2C_FIELD(arg0, M2C_UNK **, 0x40) != NULL) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x40);
        var_fv1 = M2C_FIELD(temp_v0, f32 *, 8);
        temp_fa0 = (f32) (func_80207130(0) - (f64) M2C_FIELD(arg0, f32 *, 0x18));
        if (M2C_FIELD(temp_v0, u8 *, 0xC) != 0) {
            temp_t8 = M2C_FIELD(temp_v0, u8 *, 0xD);
            var_ft4 = (f32) temp_t8;
            if ((s32) temp_t8 < 0) {
                var_ft4 += 4294967296.0f;
            }
            var_fv1 += var_ft4;
        }
        if (var_fv1 <= temp_fa0) {
            M2C_FIELD(arg0, s8 *, 0x14) = 0;
        }
        sp50[0] = temp_fa0;
        func_8022331C(temp_fa0);
        func_8022A848(&sp58, 0x41800000, 0x43980000, 0x41800000, 224.0f);
        func_80221B2C(&sp58);
        math_mtx4Identity(&sp58);
        func_8022149C(&sp58);
        func_802233EC(0x800000);
        temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x40);
        temp_fv1 = M2C_FIELD(temp_v0_2, f32 *, 8);
        if (sp50[0] <= temp_fv1) {
            temp_fv0 = sp50[0] / temp_fv1;
            if (M2C_FIELD(temp_v0_2, u8 *, 0) != 0) {
                var_fv1_2 = 1.0f - temp_fv0;
            } else {
                var_fv1_2 = temp_fv0;
            }
            temp_t8 = M2C_FIELD(temp_v0_2, u8 *, 4);
            var_ft3 = (f32) temp_t8;
            if ((s32) temp_t8 < 0) {
                var_ft3 += 4294967296.0f;
            }
            var_fv0 = var_fv1_2 * var_ft3;
        } else {
            if (M2C_FIELD(temp_v0_2, u8 *, 0) != 0) {
                temp_t2 = M2C_FIELD(temp_v0_2, u8 *, 4);
                var_ft1 = (f32) temp_t2;
                if ((s32) temp_t2 < 0) {
                    var_ft1 += 4294967296.0f;
                }
                var_fv1_3 = 255.0f - var_ft1;
            } else {
                temp_t3 = M2C_FIELD(temp_v0_2, u8 *, 4);
                var_fv1_3 = (f32) temp_t3;
                if ((s32) temp_t3 < 0) {
                    var_fv1_3 += 4294967296.0f;
                }
            }
            var_fv0 = var_fv1_3;
        }
        if (var_fv0 < 0.0f) {
            var_fv0 = 0.0f;
        } else if (var_fv0 > 255.0f) {
            var_fv0 = 255.0f;
        }
        sp50[1] = var_fv0;
        temp_ft2 = (s32) func_8021F4E4(sp50[0]);
        sp40 = temp_ft2;
        func_8021F35C(0, temp_ft2);
        temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x40);
        func_8021F35C(0x140, 0, 0, 0, 0, (s32) M2C_FIELD(temp_v0_3, u8 *, 1), (s32) M2C_FIELD(temp_v0_3, u8 *, 2), (s32) M2C_FIELD(temp_v0_3, u8 *, 3), sp40);
        temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x40);
        func_8021F35C(0x140, 0xF0, 0, 0, 0, (s32) M2C_FIELD(temp_v0_4, u8 *, 1), (s32) M2C_FIELD(temp_v0_4, u8 *, 2), (s32) M2C_FIELD(temp_v0_4, u8 *, 3), sp40);
        temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x40);
        func_8021F35C(0, 0xF0, 0, 0, 0, (s32) M2C_FIELD(temp_v0_5, u8 *, 1), (s32) M2C_FIELD(temp_v0_5, u8 *, 2), (s32) M2C_FIELD(temp_v0_5, u8 *, 3), sp40);
        func_8021FCD0();
        func_802230E4();
        func_8022337C();
    }
}
