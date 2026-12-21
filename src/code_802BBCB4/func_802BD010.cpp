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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

#ifdef __cplusplus
extern "C" {
#endif

void scaleMatrix(f32 *, f32, f32, f32);
f32 getSlotBaseFloat(void *);
f32 getVehicleFrameTime(void *);
void mtxGetPosAndAngles(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void getEntityPartMatrix(s32, M2C_UNK, f32 *);
void getChanPosition(M2C_UNK, f32 *, f32 *, f32 *);
extern void *gSlotBase;
extern void *gVehicleManager;
extern f32 D_80341920[];
extern f32 D_80341924;

/* Moves a vehicle part's matrix translation 5% toward a target point, scales it to 95%, and writes it back to the part. */ void func_802BD010(void *obj, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    f32 partMtx[16];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 targetX;
    f32 targetY;
    f32 targetZ;
    f32 sp3C;
    void *temp_v0;

    getVehicleFrameTime(gVehicleManager);
    getSlotBaseFloat(gSlotBase);
    temp_v0 = M2C_FIELD(obj, void **, 0x1A0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, f32 *), 0x64)((void *)((s32)M2C_FIELD(temp_v0, s16 *, 0x60) + (s32)obj), partMtx);
    mtxGetPosAndAngles(partMtx, &posX, &posY, &posZ, (f32 *)((s8 *)obj + 0xB0), (f32 *)((s8 *)obj + 0xB4), &sp3C);
    getChanPosition(0, &targetX, &targetY, &targetZ);
    partMtx[12] = posX + (D_80341920[0] * (targetX - posX));
    partMtx[13] = posY + (D_80341920[0] * (targetY - posY));
    partMtx[14] = posZ + (D_80341920[0] * (targetZ - posZ));
    scaleMatrix(partMtx, D_80341924, D_80341924, D_80341924);
    getEntityPartMatrix(M2C_FIELD(obj, s32 *, 4), 0, partMtx);
}

#ifdef __cplusplus
}
#endif

