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
s32 collectHudTargets(s32, s32 *, s32 *, s32 *, s32 *, s32, f32, f32, s32); /* extern */
s32 getActorWorldMatrix();
s32 setMarkerMode();
s32 mtxRotateAxis(s32 *, f32, s32);     /* extern */
s32 setObjActiveValue();
s32 setMissileTarget();
s32 setRandomSwayState();
extern f32 D_80341B04;
extern f32 D_80341B08;
extern f32 D_80341B0C;

s32 func_802C2AE8(s32 *arg0, f32 arg1, s32 arg2) {
    s32 k_;
    f32 __repair_pin_0;
    s32 sp108[16];
    s32 sp100[16];
    s32 spF8;
    s32 spAC;
    f32 temp_fs4;
    f32 var_fs0;
    f32 var_fs1;
    s32 temp_s6;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    
    s32 var_s1;
    float temp;

    getActorWorldMatrix(arg0, &spAC);
    temp_s6 = collectHudTargets(M2C_FIELD(arg0, s32 *, 0), &spAC, (s32 *) &sp108[0], (s32 *) &sp100[0], &spF8, 2, M2C_FIELD(arg0, f32 *, 0x154), M2C_FIELD(arg0, f32 *, 0x158), M2C_FIELD(arg0, s32 *, 0x8C));
    var_fs1 = M2C_FIELD(arg0, f32 *, 0xE0);
    mtxTranslateBy(&spAC, 0.0f, 0, -3.0f);
    var_s1 = 0;
    if (temp_s6 == 0) {
        temp_v0 = spawnMissile(M2C_FIELD(arg0, s32 *, 0), &spAC, 0x5C, var_fs1, D_80341B04, 4.0f, 300.0f, 6.0f, M2C_FIELD(arg0, s32 *, 0x8C), 7, 1, 0);
        if (temp_v0 != 0) {
            setRandomSwayState(temp_v0, 1);
        }
    } else {
        setMarkerMode(arg0, 2);
        temp_fs4 = D_80341B08;
        temp_v0 = 0;
        do {
            if ((temp_v0 % 2) == 1) {
                var_fs0 = (__repair_pin_0 = 2.0f) * (f32) temp_v0;
                var_fs1 -= var_fs0;
            } else {
                do { do { var_fs0 = (__repair_pin_0 = 2.0f) * (f32) -temp_v0; } while (0); } while (0);
                var_fs1 -= (__repair_pin_0 = 2.0f) * (f32) temp_v0;
            }
            getActorWorldMatrix(arg0, &spAC);
            temp = 1.0f - var_fs0;
            mtxTranslateBy(&spAC, var_fs0, 0, 0.0f);
            mtxRotateAxis(&spAC, temp * 0.2f, 0x7A);
            temp_v0 += 1;
            temp_v0_2 = spawnMissile(M2C_FIELD(arg0, s32 *, 0), &spAC, 0x5C, var_fs1, temp_fs4, 4.0f, 300.0f, 6.0f, M2C_FIELD(arg0, s32 *, 0x8C), 7, 1, 0);
            if (temp_v0_2 != 0) {
                do { do { temp_v1 = M2C_FIELD((((u8 *) sp108) + (var_s1 * 4)), s32 *, 0xF8); } while (0); } while (0);
                k_ = 1;
                if (temp_v1 == k_) {
                    setMissileTarget(temp_v0_2, (&sp108[0])[var_s1]);
                } else if (temp_v1 == 2) {
                    setObjActiveValue(temp_v0_2, (&sp100[0])[var_s1]);
                }
            }
            var_s1 += 1;
            if (var_s1 >= temp_s6) {
                var_s1 = 0;
            }
        } while (temp_v0 != 2);
    }
    M2C_FIELD(arg0, f32 *, 0xF4) = arg1;
    return 1;
}
