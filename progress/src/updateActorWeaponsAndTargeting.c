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
s32 queryEntitySpheres(f32, f32, f32, f32, s32 **, s32 *, s32 *); /* extern */
void uvDobjGetPosm(s32, s32, f32 *);         /* extern */
u8 *getObjectSlot(s32, s32);                  /* extern */
void updateObjectBursts(void *, f32, f32, f32 *, f32); /* extern */
s32 actorDispatchMode(void *, f32, f32);    /* extern */
void mtxRotateAxis(void *, f32, u8);         /* extern */
void aimTurretAtTarget(void *, f32, f32);    /* extern */
extern s32 gVehicleManager;
extern f32 D_8033F270;
extern f32 D_8033F274;

/* Per frame, updates the actor's five weapon parts and turret, or aims an invisible search sphere at vehicle targets and marks the actor locked when one is hit. */ void updateActorWeaponsAndTargeting(u8 *actor, f32 frames, f32 unused2) {
    f32 partMtx[16];
    s32 i;
    f32 combinedMtx[16];
    f32 dobjMtx0[16];
    f32 dobjMtx1[16];
    f32 dobjMtx2[16];
    f32 aimMtx[16];
    u8 *vehicle;
    s32 *hitIds;
    s32 hitScores;
    s32 hitPos;
    s32 hitCount;
    void *vehicleVtbl;

    if (M2C_FIELD(actor, u8 *, 0xE18) != 2) {
        for (i = 0; i < 5; i++) {
            if (M2C_FIELD(actor + i * 4, f32 *, 0x2B8) > 0.0f) {
                uvDobjGetPosm(M2C_FIELD(actor + i * 4, s32 *, 0x2A4), 0, partMtx);
                updateObjectBursts(actor + 0x2CC + i * 0x194, frames, unused2, partMtx, 0.0f);
                actorDispatchMode(actor + 0x2CC + i * 0x194, frames, unused2);
            }
        }

        if (M2C_FIELD(actor, u8 *, 0xAC8) != 0) {
            math_mtx4Identity(partMtx);
            partMtx[12] = 500.0f;
            partMtx[13] = 500.0f;
            partMtx[14] = 50.0f;
            updateObjectBursts(actor + 0xAE4, frames, unused2, partMtx, 0.0f);
            aimTurretAtTarget(actor + 0xAE4, frames, unused2);
            uvDobjGetPosm(M2C_FIELD(actor, s32 *, 4), 0, dobjMtx0);
            uvDobjGetPosm(M2C_FIELD(actor, s32 *, 4), 1, dobjMtx1);
            math_mtx4Mult(combinedMtx, dobjMtx0, dobjMtx1);
            uvDobjGetPosm(M2C_FIELD(actor, s32 *, 4), 2, dobjMtx2);
            math_mtx4Mult(partMtx, combinedMtx, dobjMtx2);
            updateObjectBursts(actor + 0xC84, frames, unused2, partMtx, 0.0f);
            actorDispatchMode(actor + 0xC84, frames, unused2);
        }

        if (M2C_FIELD(actor, u8 *, 0xAC8) == 0) {
            math_mtx4Identity(aimMtx);
            aimMtx[12] = D_8033F270;
            aimMtx[13] = 500.0f;
            aimMtx[14] = D_8033F274;
            mtxRotateAxis(aimMtx, M2C_FIELD(actor, f32 *, 0x288), 'z');
            mtxTranslateBy(aimMtx, 0.0f, 360.0f, 0.0f);
            vehicle = getObjectSlot(gVehicleManager, 1);
            hitCount = queryEntitySpheres(aimMtx[12], aimMtx[13], aimMtx[14], 70.0f, &hitIds, &hitScores, &hitPos);
            for (i = 0; i < hitCount; i++) {
                vehicleVtbl = M2C_FIELD(vehicle, void **, 0x1A0);
                if (M2C_FIELD(vehicleVtbl, s32 (**)(void *, s32), 0x8C)(M2C_FIELD(vehicleVtbl, s16 *, 0x88) + vehicle, hitIds[i]) != 0) {
                    M2C_FIELD(actor, f32 *, 0xACC) = 0.0f;
                    M2C_FIELD(actor, u8 *, 0xAC9) = 1;
                }
            }
        }
    }
}
