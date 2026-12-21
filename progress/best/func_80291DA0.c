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

void math_mtx4Mult(void *, void *, void *); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
s32 func_80214E7C(f32, f32, M2C_UNK32, M2C_UNK, s32 *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK uvDobjGetPosm(s32, M2C_UNK, f32 *);         /* extern */
void *getObjectSlot(s32, M2C_UNK);                  /* extern */
M2C_UNK updateObjectBursts(void *, f32, f32, f32 *, f32); /* extern */
M2C_UNK actorDispatchMode(void *, f32, f32);    /* extern */
M2C_UNK mtxRotateAxis(f32 *, s32, M2C_UNK);         /* extern */
M2C_UNK aimTurretAtTarget(void *, f32, f32);    /* extern */
extern s32 gVehicleManager;
extern f32 D_8033F270;
extern M2C_UNK32 D_8033F274;

void func_80291DA0(u8 *arg0, f32 arg1, f32 arg2) {
    s32 temp_v0;
    s32 var_s1;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    u8 *temp_s2;
    f32 sp1C0[16];
    void *temp_v0_2;
    f32 sp17C[16];
    f32 sp13C[16];
    f32 spFC[16];
    f32 spBC[16];
    M2C_UNK32 spB4;
    
    f32 sp7C[16];
    s32 sp74;
    M2C_UNK sp70;
    M2C_UNK sp6C;

    if (M2C_FIELD(arg0, u8 *, 0xE18) != 2) {
      u8 *var_s2;
        var_s1 = 0;
        var_s2 = arg0;
        do {
            if (M2C_FIELD(var_s2, f32 *, 0x2B8) > 0.0f) {
                temp_s0 = (void *) (((var_s1 * 0x194) + 0x2CC) + (s32) arg0);
                uvDobjGetPosm(M2C_FIELD(var_s2, s32 *, 0x2A4), 0, &sp1C0);
                do { updateObjectBursts(temp_s0, arg1, arg2, &sp1C0, 0.0f); } while (0);
                actorDispatchMode(temp_s0, arg1, arg2);
            }
            var_s1 = var_s1 + 1;
            var_s2 += 4;
        } while (var_s1 < 5);
        if (M2C_FIELD(arg0, u8 *, 0xAC8) != 0) {
            math_mtx4Identity(&sp1C0);
            temp_s0_2 = (void *) ((0xAE4) + (s32) arg0);
            sp1C0[12] = 500.0f;
            sp1C0[13] = 500.0f;
            sp1C0[14] = 50.0f;
            updateObjectBursts(temp_s0_2, arg1, arg2, &sp1C0, 0.0f);
            aimTurretAtTarget(temp_s0_2, arg1, arg2);
            uvDobjGetPosm(M2C_FIELD(arg0, s32 *, 4), 0, &sp13C);
            uvDobjGetPosm(M2C_FIELD(arg0, s32 *, 4), 1, &spFC);
            math_mtx4Mult(&sp17C, &sp13C, &spFC);
            uvDobjGetPosm(M2C_FIELD(arg0, s32 *, 4), 2, &spBC);
            math_mtx4Mult(&sp1C0, &sp17C, &spBC);
            temp_s0_3 = (void *) ((0xC84) + (s32) arg0);
            updateObjectBursts(temp_s0_3, arg1, arg2, &sp1C0, 0.0f);
            actorDispatchMode(temp_s0_3, arg1, arg2);
        }
        if (M2C_FIELD(arg0, u8 *, 0xAC8) == 0) {
      f32 spAC[2];
            math_mtx4Identity(&sp7C);
            spAC[0] = D_8033F270;
            spAC[1] = 500.0f;
            spB4 = D_8033F274;
            mtxRotateAxis(&sp7C, M2C_FIELD(arg0, s32 *, 0x288), 0x7A);
            mtxTranslateBy(&sp7C, 0.0f, 360.0f, 0.0f);
            do
            {
              var_s2 = getObjectSlot(gVehicleManager, 1);
            }
            while (0);
            temp_v0 = func_80214E7C(spAC[0], spAC[1], spB4, 0x428C0000, &sp74, &sp70, &sp6C);
            var_s1 = 0;
            if (temp_v0 > 0) {
                do {
                    temp_v0_2 = M2C_FIELD(var_s2, M2C_UNK **, 0x1A0);
                    var_s1 += 4;
                    if (M2C_FIELD(temp_v0_2, s32 (**)(void *, s32), 0x8C)(M2C_FIELD(temp_v0_2, s16 *, 0x88) + var_s2, *(s32 *)(sp74 + var_s1)) != 0) {
                        M2C_FIELD(arg0, f32 *, 0xACC) = 0.0f;
                        M2C_FIELD(arg0, s8 *, 0xAC9) = 1;
                    }
                } while (var_s1 < (temp_v0 * 4));
            }
        }
    }
}
