#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK *, void *);
M2C_UNK getPartWorldPos(s32, f32 *, f32 *, f32 *);
M2C_UNK getVertAngleBetween(f32 *, f32 *);
M2C_UNK math_mtx4Identity(f32 *);
extern M2C_UNK D_8032B8A8;
extern M2C_UNK D_8032B8BC;

/* Computes a vehicle part's elevation angle: asserts the vehicle's base at +0xC is set, gets the part's local matrix through its class, builds a world-position matrix from getPartWorldPos and takes the vertical angle between the two. */
void func_80317F74(void *vehicle, s32 partId) {
    f32 partLocalMtx[16];
    f32 worldMtx[16];
    f32 posX, posY, posZ;
    void *partClass;
    void *base;

    base = M2C_FIELD(vehicle, void **, 0xC);
    if (base == NULL) {
        debugPrintf(&D_8032B8A8, &D_8032B8BC, vehicle);
        *((s32 *)NULL) = 0x29A;
        base = M2C_FIELD(vehicle, void **, 0xC);
    }
    partClass = M2C_FIELD(base, void **, 0xD8);
    M2C_FIELD(partClass, M2C_UNK (**)(s8 *, f32 *, void *), 0x14)((s8 *)base + M2C_FIELD(partClass, s16 *, 0x10), partLocalMtx, vehicle);
    getPartWorldPos(partId, &posX, &posY, &posZ);
    math_mtx4Identity(worldMtx);
    worldMtx[12] = posX;
    worldMtx[13] = posY;
    worldMtx[14] = posZ;
    getVertAngleBetween(partLocalMtx, worldMtx);
}
