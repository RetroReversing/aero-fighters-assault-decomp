#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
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

s32 getVehicleActive(s32);                             /* extern */
f32 getStatCurrent(s32);                             /* extern */
f32 getApproxActorDistance(void *, s32);                     /* extern */
extern u8 sGameMode;
extern u8 *gVehicleManager;
extern f32 D_80347614;
extern f32 D_80347618;
extern f32 D_8034761C;

/* Finds the active vehicle nearest to actor in the vehicle lists, sets actor+0xEC to whether one was found, and returns it (NULL if none). */ void *func_803195E0(void *actor) {
    f32 dist;
    f32 bestDist;
    s32 byteOff;
    s32 index;
    void *nearest;
    u8 *var_v0_2;

    nearest = NULL;
    if ((sGameMode == 0xC ? 1 : 0) != 0) {
        if (M2C_FIELD(actor, s32 *, 0x14) == 4) {
            var_v0_2 = gVehicleManager;
            nearest = var_v0_2 + 0x4E3C;
        } else {
            var_v0_2 = gVehicleManager;
            nearest = var_v0_2 + 0x365C;
        }
    } else {
        var_v0_2 = gVehicleManager;
        bestDist = D_80347614;
        index = 0;
        if ((s32) M2C_FIELD(var_v0_2, u8 *, 0x6FB8) > 0) {
            byteOff = 0;
            do {
                if ((M2C_FIELD((var_v0_2 + byteOff), s32 *, 0x6F94) != 0) &&
                    (getVehicleActive(M2C_FIELD((var_v0_2 + byteOff), s32 *, 0x6F94)) != 0) &&
                    (getStatCurrent(M2C_FIELD((gVehicleManager + byteOff), s32 *, 0x6F94)) > 0.0f)) {
                    dist = getApproxActorDistance(actor, M2C_FIELD((gVehicleManager + byteOff), s32 *, 0x6F94));
                    if (dist < bestDist) {
                        bestDist = dist;
                        nearest = M2C_FIELD((gVehicleManager + byteOff), M2C_UNK **, 0x6F94);
                    }
                }
                var_v0_2 = gVehicleManager;
                index += 1;
                byteOff += 4;
            } while (index < (s32) M2C_FIELD(var_v0_2, u8 *, 0x6FB8));
        }
    }
    if (nearest == NULL) {
        bestDist = D_80347618;
        index = 0;
        if ((s32) M2C_FIELD(var_v0_2, u8 *, 0x6FB8) > 0) {
            byteOff = 0;
            do {
                if ((M2C_FIELD((var_v0_2 + byteOff), s32 *, 0x6F94) != 0) &&
                    (getVehicleActive(M2C_FIELD((var_v0_2 + byteOff), s32 *, 0x6F94)) != 0) &&
                    (getStatCurrent(M2C_FIELD((gVehicleManager + byteOff), s32 *, 0x6F94)) > 0.0f)) {
                    dist = getApproxActorDistance(actor, M2C_FIELD((gVehicleManager + byteOff), s32 *, 0x6F94));
                    if (dist < bestDist) {
                        bestDist = dist;
                        nearest = M2C_FIELD((gVehicleManager + byteOff), M2C_UNK **, 0x6F94);
                    }
                }
                var_v0_2 = gVehicleManager;
                index += 1;
                byteOff += 4;
            } while (index < (s32) M2C_FIELD(var_v0_2, u8 *, 0x6FB8));
        }
    }
    if (nearest == NULL) {
        bestDist = D_8034761C;
        index = 0;
        if ((s32) M2C_FIELD(var_v0_2, u8 *, 0x6EFC) > 0) {
            byteOff = 0;
            do {
                if ((M2C_FIELD((var_v0_2 + byteOff), s32 *, 0x6EEC) != 0) &&
                    (getVehicleActive(M2C_FIELD((var_v0_2 + byteOff), s32 *, 0x6EEC)) != 0) &&
                    (getStatCurrent(M2C_FIELD((gVehicleManager + byteOff), s32 *, 0x6EEC)) > 0.0f)) {
                    dist = getApproxActorDistance(actor, M2C_FIELD((gVehicleManager + byteOff), s32 *, 0x6EEC));
                    if (dist < bestDist) {
                        bestDist = dist;
                        nearest = M2C_FIELD((gVehicleManager + byteOff), M2C_UNK **, 0x6EEC);
                    }
                }
                var_v0_2 = gVehicleManager;
                index += 1;
                byteOff += 4;
            } while (index < (s32) M2C_FIELD(var_v0_2, u8 *, 0x6EFC));
        }
    }
    if (nearest != NULL) {
        M2C_FIELD(actor, s8 *, 0xEC) = 1;
    } else {
        M2C_FIELD(actor, s8 *, 0xEC) = 0;
    }
    return nearest;
}

