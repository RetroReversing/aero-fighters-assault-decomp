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

M2C_UNK func_8020672C(M2C_UNK, f32, void *, s32, f32, f32, f64, f64, void *, s32, s32, f64); /* extern */
s32 func_8020802C(void *, f32, f32, f32, f32);      /* extern */
M2C_UNK func_80218C74(s16, f32 *, f32 *);           /* extern */
f32 func_8022AA40(f32);                             /* extern */
s32 func_8022F378(void *, f32);                     /* extern */
M2C_UNK func_8022F490(void *, void *, s32, void *); /* extern */
M2C_UNK func_8022F7F4(void *, void *, s32, f32, f32, f32); /* extern */
M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
extern void *D_8024E710;
extern s32 D_802508E0;
extern M2C_UNK D_80254A74;
extern M2C_UNK D_80254A9C;
extern s32 D_8025BEA0;
extern M2C_UNK D_80278950;
extern s32 D_80278B50;

struct __table_0_s32 { s32 a[1]; };
void func_8022EFE0(u8 *arg0_in, void *arg1, u16 arg2, u16 arg3, s32 arg4) {
  u8 * arg0;
    s32 spF8;
    f32 spE0;
    f32 spDC;
    f32 spD8;
    f32 spD4;
    s32 spC8;
    s32 spBC;
    s32 spA4;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_s2;
    s32 var_s3;
    s32 var_v0;
    u16 temp_s0;
    u16 temp_s7;
    u16 temp_v0_2;
    u16 temp_v1_2;
    u8 temp_v1;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_v0;
  s32 upd1;
  arg0 = arg0_in;
  arg0_in = 0;

    do { spC8 = (s32) ((s32) arg0 - (s32) D_8025BEA0) / 728; } while (0);
    temp_v0 = M2C_FIELD(arg1, M2C_UNK **, 0x40);
    temp_s0 = M2C_FIELD(temp_v0, u16 *, 0x14);
    spBC = M2C_FIELD(temp_v0, s32 *, 0x10);
    temp_v1 = M2C_FIELD(arg1, u8 *, 0x48);
    temp_s7 = M2C_FIELD(arg1, u16 *, 0x4A);
    temp_fs3 = M2C_FIELD(temp_v0, f32 *, 0x2C);
    D_80278B50 = 0;
    spD8 = M2C_FIELD(arg0, f32 *, 0x108) - M2C_FIELD(arg1, f32 *, 0x30);
    spD4 = M2C_FIELD(arg0, f32 *, 0x10C) - M2C_FIELD(arg1, f32 *, 0x34);
    temp_fs4 = M2C_FIELD(arg0, f32 *, 0x110) - M2C_FIELD(arg1, f32 *, 0x38);
    func_80218C74((s16) temp_v1, &spD8, &spD4);
    spA4 = temp_s0;
    var_s3 = 0;
    spF8 = M2C_FIELD(D_8024E710, s32 *, 0x1C);
    if ((s32) temp_s0 > 0) {
        __repair_rows: {
            temp_s0_2 = (var_s3 << 5) + spBC;
            temp_v0_2 = M2C_FIELD(temp_s0_2, u16 *, 0);
            if (temp_v0_2 != 0xFFFF) {
                temp_v1_2 = M2C_FIELD(temp_s0_2, u16 *, 0x18);
                if (temp_v1_2 & arg2) {
                    temp_s1 = ((struct __table_0_s32 *)(spF8))->a[temp_v0_2];
                    if (temp_s1 == NULL) {
                        func_80231A24(&D_80254A74);
                    } else {
                        temp_fs1 = M2C_FIELD(temp_s0_2, f32 *, 0xC) - spD8;
                        temp_fs2 = M2C_FIELD(temp_s0_2, f32 *, 0x10) - spD4;
                        temp_fs0 = M2C_FIELD(temp_s0_2, f32 *, 0x14) - temp_fs4;
                        if ((temp_v1_2 & arg3) || (spE0 = temp_fs1, spDC = temp_fs2, func_80218C74((s16) ((s16) temp_v1 * -1), &spE0, &spDC), (func_8020802C(arg0 + 0x218, spE0, spDC, temp_fs0, M2C_FIELD(temp_s1, f32 *, 0x1C)) != 0))) {
                            temp_fv0 = func_8022AA40((temp_fs1 * temp_fs1) + (temp_fs2 * temp_fs2) + (temp_fs0 * temp_fs0));
                            temp_fv1 = M2C_FIELD(arg0, f32 *, 0x138);
                            if (temp_fv1 == 1.0f) {
                                var_v0 = func_8022F378(temp_s1, temp_fv0);
                                temp_s2 = var_v0 & 0xFF;
                            } else {
                                var_v0 = func_8022F378(temp_s1, temp_fv1 * temp_fv0);
                                temp_s2 = var_v0 & 0xFF;
                            }
                            if (var_v0 != 0xFF) {
                                if (D_80278B50 >= 0x80) {
                                    if (D_802508E0 != 0) {
                                        func_80231A24(&D_80254A9C);
                                        D_802508E0 = 0;
                                    }
                                } else {
s32 __block_upd1;

                                    *(&D_80278950 + D_80278B50) = (temp_s7 << 0xC) | var_s3;
                                    __block_upd1 = D_80278B50;
                                    __block_upd1 += 1;
                                    D_80278B50 = __block_upd1;
                                }
                                if (M2C_FIELD(temp_s1, u8 *, 0x11) & 1) {
                                    func_8020672C(4, temp_fv0, temp_s0_2, spC8, M2C_FIELD(arg1, f32 *, 0x30), M2C_FIELD(arg1, f32 *, 0x34), (f64) temp_fs1, (f64) temp_fs2, arg1, arg4, temp_s2, (f64) temp_fs3);
                                } else if (M2C_FIELD((M2C_FIELD(temp_s1, s32 *, 8) + (temp_s2 * 8)), u8 *, 5) != 0) {
                                    func_8022F7F4(temp_s0_2, temp_s1, temp_s2 & 0xFF, temp_fs1, temp_fs2, temp_fs3);
                                } else {
                                    func_8022F490(temp_s0_2, temp_s1, temp_s2 & 0xFF, arg1);
                                }
                            }
                        }
                    }
                }
            }
            var_s3 += 1;
        }
if (var_s3 != spA4) { do { goto __repair_rows; } while (0); }
    }
}
