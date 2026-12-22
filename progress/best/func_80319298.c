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

s32 getObjField6F00(void *); /* matched callee */
s32 getObjField6FBC(void *); /* matched callee */
u8 getVehicleActive(void *); /* matched callee */
f32 getStatCurrent(void *); /* matched callee */
f32 getApproxActorDistance(void *, s32);                     /* extern */
extern u8 sGameMode;
extern u8 *gVehicleManager;
extern f32 D_80347604;
extern f32 D_80347608;
extern f32 D_8034760C;
extern f32 D_80347610;

s32 func_80319298(void *arg0) {
    u16 loop_literal0;
    f32 sp3C;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 var_fs0;
    f32 var_fs0_2;
    f32 var_fs0_3;
    f32 var_fv1;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_v0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a1;
    void *var_s4;
    void *phi_a2;
    s8 k_1;
    u8 __cmp_global_0;

    var_s4 = NULL;
    if ((__cmp_global_0 = sGameMode) == 0xC) {
        var_v0 = 1;
    } else {
        var_v0 = 0;
    }
    if (var_v0 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x14) == 4) {
            var_s4 = gVehicleManager + 0x4E3C;
            phi_a2 = gVehicleManager;
        } else {
            var_s4 = gVehicleManager + 0x365C;
            phi_a2 = gVehicleManager;
        }
    } else {
s32 __block_var_s0;
s32 __block_var_s1;

        var_fs0 = D_80347604;
        __block_var_s1 = 0;
        __block_var_s0 = 0;
        phi_a2 = gVehicleManager;
        if ((s32) M2C_FIELD(gVehicleManager, u8 *, 0x6FB8) > 0) {
            do {
                temp_a0 = M2C_FIELD((gVehicleManager + __block_var_s0), M2C_UNK **, 0x6F94);
                if ((temp_a0 != NULL) && (getVehicleActive(temp_a0) != 0) && (getStatCurrent(M2C_FIELD((gVehicleManager + __block_var_s0), M2C_UNK **, 0x6F94)) > 0.0f)) {
                    temp_fv0 = getApproxActorDistance(arg0, M2C_FIELD((gVehicleManager + __block_var_s0), s32 *, 0x6F94));
                    if (temp_fv0 < var_fs0) {
                        k_1 = 1;
                        var_fs0 = temp_fv0;
                        var_s4 = M2C_FIELD((gVehicleManager + __block_var_s0), M2C_UNK **, 0x6F94);
                        M2C_FIELD(arg0, s8 *, 0xEC) = k_1;
                    }
                }
                __block_var_s1 += 1;
                __block_var_s0 += 4;
                phi_a2 = gVehicleManager;
            } while (__block_var_s1 < (s32) M2C_FIELD(gVehicleManager, u8 *, 0x6FB8));
        }
    }
    if ((var_s4 == NULL) && (getObjField6FBC(phi_a2) != 0)) {
        var_s4 = getObjField6FBC(gVehicleManager);
        M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    }
    if ((var_s4 == NULL) && (getObjField6F00(gVehicleManager) != 0)) {
        var_s4 = getObjField6F00(gVehicleManager);
        M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    }
    if (var_s4 == NULL) {
        var_fs0_2 = D_80347608;
        var_s0_2 = 0;
        loop_literal0 = 0xA0;
    do {
            temp_a1 = M2C_FIELD((gVehicleManager + var_s0_2), M2C_UNK **, 0x7050);
            if ((temp_a1 != NULL) && (getStatCurrent(temp_a1) > 0.0f)) {
                temp_fv0_2 = getApproxActorDistance(arg0, M2C_FIELD((gVehicleManager + var_s0_2), s32 *, 0x7050));
                if (temp_fv0_2 < var_fs0_2) {
                    var_fs0_2 = temp_fv0_2;
                    var_s4 = M2C_FIELD((gVehicleManager + var_s0_2), M2C_UNK **, 0x7050);
                    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
                }
            }
            var_s0_2 += 4;
        } while (var_s0_2 != loop_literal0);
    }
    if (var_s4 == NULL) {
        var_fs0_3 = D_8034760C;
        var_s1_2 = 0;
        var_s0_3 = 0;
        if ((s32) M2C_FIELD(gVehicleManager, u8 *, 0x6FB8) > 0) {
            do {
                temp_a0_2 = M2C_FIELD((gVehicleManager + var_s0_3), M2C_UNK **, 0x6F94);
                if ((temp_a0_2 != NULL) && (getVehicleActive(temp_a0_2) != 0)) {
                    temp_fv0_3 = getApproxActorDistance(arg0, M2C_FIELD((gVehicleManager + var_s0_3), s32 *, 0x6F94));
                    if (temp_fv0_3 < var_fs0_3) {
                        var_fs0_3 = temp_fv0_3;
                        var_s4 = M2C_FIELD((gVehicleManager + var_s0_3), M2C_UNK **, 0x6F94);
                        M2C_FIELD(arg0, s8 *, 0xEC) = k_1;
                    }
                }
                var_s1_2 += 1;
                var_s0_3 += 4;
            } while (var_s1_2 < (s32) M2C_FIELD(gVehicleManager, u8 *, 0x6FB8));
        }
    }
    if (var_s4 == NULL) {
        var_fv1 = D_80347610;
        var_s0_4 = 0;
        do {
            var_s1 = M2C_FIELD((gVehicleManager + var_s0_4), s32 *, 0x7050);
            if (var_s1 != 0) {
                sp3C = var_fv1;
                temp_fv0_4 = getApproxActorDistance(arg0, var_s1);
                if (temp_fv0_4 < var_fv1) {
                    var_fv1 = temp_fv0_4;
                    var_s4 = M2C_FIELD((gVehicleManager + var_s0_4), M2C_UNK **, 0x7050);
                    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
                }
            }
            var_s0_4 += 4;
        } while (var_s0_4 != 0xA0);
    }
    return (s32) var_s4;
}
