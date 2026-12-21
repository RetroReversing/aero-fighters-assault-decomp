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

s32 allPointsAbovePlane(void *, f32, f32, f32, f32);      /* extern */
M2C_UNK rotateVec2ByQuarterTurns(s16, f32 *, f32 *);           /* extern */
M2C_UNK func_8022363C(M2C_UNK);                     /* extern */
f32 f32Sqrt(f32);                             /* extern */
M2C_UNK emitGfxStateDlForwarded(void *);                      /* extern */
extern f32 sRadiusRatioThreshold;

typedef struct { unsigned char pad_0[22]; unsigned short field_16; unsigned char pad_18[4]; float field_1C; float field_20; float field_24; float field_28; } __repair_record_var_s0;
void func_80232FE0(u8 *arg0, s32 arg1, void *arg2, void *arg3, u16 arg4_in, u8 arg5) {
  u16 arg4;
int *__repair_home1 = &arg1;

    f32 spAC;
    f32 spA8;
    f32 spA4;
    f32 spA0;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    s32 var_s4;
    u8 *var_s0;
  arg4 = arg4_in;
  arg4_in = 0;

    var_s4 = 0;
do { } while (0);
    if (arg4 != 0) {
        temp_fs4 = sRadiusRatioThreshold;
        var_s0 = arg3;
        do {
            if ((*__repair_home1) & (0xFFFF & ((__repair_record_var_s0*)var_s0)->field_16)) {
                spA4 = M2C_FIELD(arg0, f32 *, 0x108) - M2C_FIELD(arg2, f32 *, 0x30);
                spA0 = M2C_FIELD(arg0, f32 *, 0x10C) - M2C_FIELD(arg2, f32 *, 0x34);
                temp_fs3 = M2C_FIELD(arg0, f32 *, 0x110) - M2C_FIELD(arg2, f32 *, 0x38);
                rotateVec2ByQuarterTurns((s16) arg5, &spA4, &spA0);
                temp_fs0 = ((__repair_record_var_s0*)var_s0)->field_1C - spA4;
                temp_fs1 = ((__repair_record_var_s0*)var_s0)->field_20 - spA0;
                temp_fs2 = ((__repair_record_var_s0*)var_s0)->field_24 - temp_fs3;
                rotateVec2ByQuarterTurns((s16) ((s16) arg5 * -1), (spA4 = temp_fs0, spA8 = temp_fs1, &spA4), &spA8);
                if (allPointsAbovePlane(arg0 + 0x218, spA4, spA8, temp_fs2, ((__repair_record_var_s0*)var_s0)->field_28) != 0) {
                    if (((((__repair_record_var_s0*)var_s0)->field_28) / (f32Sqrt((temp_fs0 * temp_fs0) + (temp_fs1 * temp_fs1) + (temp_fs2 * temp_fs2)) + (((__repair_record_var_s0*)var_s0)->field_28))) < temp_fs4) {
                        func_8022363C(1);
                    } else {
                        func_8022363C(0);
                    }
                    emitGfxStateDlForwarded(var_s0);
                }
            }
            var_s4 += 1;
            var_s0 += 0x2C;
        } while (var_s4 != arg4);
    }
}
