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
s32 getObjField6F00(void *);
s32 getObjField6FBC(void *);
u8 getVehicleActive(void *);
f32 getStatCurrent(void *);
f32 getApproxActorDistance(void *, s32);
extern u8 sGameMode;
extern u8 *gVehicleManager;
extern f32 D_80347604;
extern f32 D_80347608;
extern f32 D_8034760C;
extern f32 D_80347610;

/* Finds the active vehicle nearest to the given actor (player first, then the vehicle list and fallback slots) and returns it, flagging whether it is an in-range target. */ s32 findNearestVehicleTarget(void *actor) {
    f32 dist;
    f32 bestDist;
    s32 byteOff;
    s32 index;
    void *nearest;
    u8 *mgr;
    void *candA;
    void *candB;

    nearest = NULL;
    if (actor == NULL) {
    }
    if (actor == NULL) {
    }
    if (actor == NULL) {
    }
    if (actor == NULL) {
    }
    if (actor == NULL) {
    }
    if (actor == NULL) {
    }
    if (actor == NULL) {
    }
    if (actor == NULL) {
    }
    if ((sGameMode == 0xC ? 1 : 0) != 0) {
        if (M2C_FIELD(actor, s32 *, 0x14) == 4) {
            mgr = gVehicleManager;
            nearest = mgr + 0x4E3C;
        } else {
            mgr = gVehicleManager;
            nearest = mgr + 0x365C;
        }
    } else {
        mgr = gVehicleManager;
candB = M2C_FIELD(mgr, M2C_UNK **, 0x6F94); if (candB) {}
        bestDist = D_80347604;
        index = 0;
        byteOff = 0;
        if ((s32) M2C_FIELD(mgr, u8 *, 0x6FB8) > 0) {
            do {
                candA = M2C_FIELD((mgr + byteOff), M2C_UNK **, 0x6F94);
                if ((candA != NULL) &&
                    (getVehicleActive(candA) != 0) &&
                    (getStatCurrent(M2C_FIELD((gVehicleManager + byteOff), s32 *, 0x6F94)) > 0.0f)) {
                    dist = getApproxActorDistance(actor, M2C_FIELD((gVehicleManager + byteOff), s32 *, 0x6F94));
                    if (dist < bestDist) {
                        bestDist = dist;
                        nearest = M2C_FIELD((gVehicleManager + byteOff), M2C_UNK **, 0x6F94);
                        M2C_FIELD(actor, s8 *, 0xEC) = 1;
                    }
                }
                mgr = gVehicleManager;
                index += 1;
                byteOff += 4;
            } while (index < (s32) M2C_FIELD(mgr, u8 *, 0x6FB8));
        }
    }
    if ((nearest == NULL) && (getObjField6FBC(mgr) != 0)) {
        nearest = (void *) getObjField6FBC(gVehicleManager);
        M2C_FIELD(actor, s8 *, 0xEC) = 0;
    }
    if ((nearest == NULL) && (getObjField6F00(gVehicleManager) != 0)) {
        nearest = (void *) getObjField6F00(gVehicleManager);
        M2C_FIELD(actor, s8 *, 0xEC) = 0;
    }
    if (nearest == NULL) {
        bestDist = D_80347608;
        byteOff = 0;
        index = 0xA0;
        do {
            candB = M2C_FIELD((gVehicleManager + byteOff), M2C_UNK **, 0x7050);
            if ((candB != NULL) && (getStatCurrent(candB) > 0.0f)) {
                dist = getApproxActorDistance(actor, M2C_FIELD((gVehicleManager + byteOff), s32 *, 0x7050));
                if (dist < bestDist) {
                    bestDist = dist;
                    nearest = M2C_FIELD((gVehicleManager + byteOff), M2C_UNK **, 0x7050);
                    M2C_FIELD(actor, s8 *, 0xEC) = 0;
                }
            }
            byteOff += 4;
        } while (byteOff != index);
    }
    if (nearest == NULL) {
        mgr = gVehicleManager;
        bestDist = D_8034760C;
        index = 0;
        byteOff = 0;
        if ((s32) M2C_FIELD(mgr, u8 *, 0x6FB8) > 0) {
            do {
                candA = M2C_FIELD((mgr + byteOff), M2C_UNK **, 0x6F94);
                if ((candA != NULL) &&
                    (getVehicleActive(candA) != 0)) {
                    dist = getApproxActorDistance(actor, M2C_FIELD((gVehicleManager + byteOff), s32 *, 0x6F94));
                    if (dist < bestDist) {
                        bestDist = dist;
                        nearest = M2C_FIELD((gVehicleManager + byteOff), M2C_UNK **, 0x6F94);
                        M2C_FIELD(actor, s8 *, 0xEC) = 1;
                    }
                }
                mgr = gVehicleManager;
                index += 1;
                byteOff += 4;
            } while (index < (s32) M2C_FIELD(mgr, u8 *, 0x6FB8));
        }
    }
    if (nearest == NULL) {
        f32 best2 = D_80347610;
        byteOff = 0;
        index = 0xA0;
        do {
            candB = M2C_FIELD((gVehicleManager + byteOff), M2C_UNK **, 0x7050);
            if (candB != NULL) {
                dist = getApproxActorDistance(actor, (s32) candB);
                if (best2 < dist) {
                }
                if (dist < best2) {
                    best2 = dist;
                    nearest = M2C_FIELD((gVehicleManager + byteOff), M2C_UNK **, 0x7050);
                    M2C_FIELD(actor, s8 *, 0xEC) = 0;
                }
            }
            byteOff += 4;
        } while (byteOff != index);
    }
    return (s32) nearest;
}
