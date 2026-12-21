#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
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

void setChanRecordState(s32, s32); /* matched callee */
void setChanEnvId(s32, s32); /* matched callee */
void setChanTerraId(s32, s32); /* matched callee */
void scaleMatrix(void *, f32, f32, f32); /* matched callee */
void initStageDobjs(void *); /* matched callee */
void setSlotPoolEntry(void *, s32, s32); /* matched callee */
void func_802B21A4(void *, s32, f32, f32, f32); /* matched callee */
void setSubObjectLink(void *); /* matched callee */
s32 getVehicleState(void *); /* matched callee */
void setObjectPosition(void *, f32, f32, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK loadLevelDs(M2C_UNK);                     /* extern */
M2C_UNK mtxTranslateBy(f32 *, M2C_UNK, f32, f32); /* extern */
M2C_UNK setCornerPartMatrices(void *, f32 *);               /* extern */
M2C_UNK func_80297D2C(void *, s32);                 /* extern */
void *getAuxSlot(s32, M2C_UNK);                  /* extern */
M2C_UNK initGoliathObject(void *);                      /* extern */
M2C_UNK mtxRotateAxis(f32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK setObjectAngle(void *, f32);             /* extern */

/* Stage view setup, reached through a function table: initialises the two sub-objects of the stage, places the view matrix for the track, and marks the stage as ready (flag 0xB74); returns 1. */ s32 func_80298828(u8 *stage, s32 playerObj, M2C_UNK arg2, u8 *cameraObj) {
    void *subObj;
    void *cameraSub;
    void *trackSub;
    void *playerSub;
    void *stageInfo;
    void *cameraInfo;
    char viewMtx[0x28];
    M2C_UNK *temp;

    loadLevelDs(0x4E);
    setChanRecordState(0, 3);
    setChanEnvId(0, 4);
    setChanTerraId(0, 9);
    stageInfo = M2C_FIELD(stage, M2C_UNK **, 0x14);
    M2C_FIELD(stageInfo, s32 *, 0x7168) = 4;
    setChanEnvId(0, 4);
    cameraSub = stage + 0x61C;
    subObj = cameraSub;
    initGoliathObject(cameraSub);
    stageInfo = M2C_FIELD(stage, M2C_UNK **, 0x7BC);
    M2C_FIELD(stageInfo, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(stageInfo, s16 *, 0xB0) + stage + 0x61C, 2);
    setObjectAngle(cameraSub, 180.0f);
    func_802B21A4(cameraSub, 0, 0.0f, 0.0f, 500.0f);
    func_802B21A4(cameraSub, 1, 1000.0f, 0.0f, 500.0f);
    setSlotPoolEntry(M2C_FIELD(stage, M2C_UNK **, 0x14), (s32) subObj, 0);
    trackSub = stage + 0xCF0;
    subObj = trackSub;
    initStageDobjs(trackSub);
    math_mtx4Identity(viewMtx);
    mtxTranslateBy(viewMtx, 0x42F80000, -360.0f, 528.0f);
    mtxRotateAxis(viewMtx, 0x40490FE0, 0x7A);
    mtxRotateAxis(viewMtx, 0x3D8EFA39, 0x78);
    scaleMatrix(viewMtx, 1.0f, 4.0f, 1.0f);
    setCornerPartMatrices(subObj, viewMtx);
    func_80297D2C(stage, getVehicleState(cameraObj));
    cameraInfo = M2C_FIELD(cameraObj, M2C_UNK **, 0x1A0);
    M2C_FIELD(cameraInfo, M2C_UNK (**)(void *, M2C_UNK, void *), 0xB4)(M2C_FIELD(cameraInfo, s16 *, 0xB0) + cameraObj, 4, cameraObj);
    setObjectPosition(cameraObj, 0.0f, -4000.0f, 600.0f);
    setObjectAngle(cameraObj, 0.0f);
    M2C_FIELD(stage, s8 *, 0xB74) = 1;
    playerSub = getAuxSlot(playerObj, 1);
    M2C_FIELD(playerSub, s32 *, 0x78) = (s32) (M2C_FIELD(playerSub, s32 *, 0x78) & ~0x1000);
    setSubObjectLink(playerSub);
    return 1;
}

