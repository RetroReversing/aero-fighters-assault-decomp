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

s32 mtxTranslateBy(s32 *, f32, s32, f32); /* extern */
s32 spawnMissile(s32, s32 *, s32, f32, f32, f32, f32, f32, s32, s32, s32, s32); /* extern */
s32 func_802AD9D0(s32, s32 *, s32 *, s32 *, s32 *, s32, f32, f32, s32); /* extern */
s32 getActorWorldMatrix();
s32 setMarkerMode();
s32 setObjActiveValue();
s32 setMissileTarget();

s32 func_802C2410(void *arg0, f32 arg1, s32 arg2) {
    s32 spFC[16];
    s32 spF8[16];
    s32 spF4;
    f32 var_fs0;
    f32 var_fv1;
    s32 temp_s5;
    s32 temp_v0;
    char spA8[0x3C];
    s32 temp_v1;
    s32 var_s0;
    s32 var_s1;

    getActorWorldMatrix(arg0, spA8);
    temp_s5 = func_802AD9D0(M2C_FIELD(arg0, s32 *, 0), spA8, (s32 *) &spFC[0], (s32 *) &spF8[0], &spF4, 1, M2C_FIELD(arg0, f32 *, 0x154), M2C_FIELD(arg0, f32 *, 0x158), M2C_FIELD(arg0, s32 *, 0x8C));
    var_fs0 = M2C_FIELD(arg0, f32 *, 0xE0);
    mtxTranslateBy(spA8, 0.0f, 0, -3.0f);
    var_s1 = 0;
    if (temp_s5 == 0) {
        spawnMissile(M2C_FIELD(arg0, s32 *, 0), spA8, 0x5B, var_fs0, 600.0f, 2.0f, 300.0f, 4.0f, M2C_FIELD(arg0, s32 *, 0x8C), 6, 1, 0);
    } else {
        setMarkerMode(arg0, 1);
        var_s0 = 0;
        do {
            if ((var_s0 % 2) == 1) {
                do { var_fv1 = 2.0f * (f32) var_s0; } while (0);
                var_fs0 -= var_fv1;
            } else {
                do { var_fv1 = 2.0f * (f32) -var_s0; } while (0);
                var_fs0 -= 2.0f * (f32) var_s0;
            }
            mtxTranslateBy(spA8, var_fv1, 0, 0.0f);
            var_s0 += 1;
            do { do { temp_v0 = spawnMissile(M2C_FIELD(arg0, s32 *, 0), spA8, 0x5B, var_fs0, 600.0f, 2.0f, 300.0f, 4.0f, M2C_FIELD(arg0, s32 *, 0x8C), 6, 1, 0); } while (0);
            if (temp_v0 != 0) {
                do
                {
                  temp_v1 = M2C_FIELD((((u8 *) spFC) + (var_s1 * 4)), s32 *, 0xF4);
                }
                while (0);
                if (temp_v1 == 1) {
                    setMissileTarget(temp_v0, (&spFC[0])[var_s1]);
                } else if (temp_v1 == 2) {
                    setObjActiveValue(temp_v0, (&spF8[0])[var_s1]);
                }
            } } while (0);
            var_s1 += 1;
            if (var_s1 >= temp_s5) {
                var_s1 = 0;
            }
        } while (var_s0 != 1);
    }
    M2C_FIELD(arg0, f32 *, 0xF4) = arg1;
    return 1;
}
