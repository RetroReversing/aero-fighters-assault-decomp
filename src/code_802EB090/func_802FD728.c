#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    s16 off0;
    s16 pad0;
    void (*fn)(void *, s32);
} VtblSlot;

typedef struct {
    u8 pad0[0xA8];
    s16 offA8;
    s16 padAA;
    void (*fnAC)(void *, s32);
    s16 offB0;
    s16 padB2;
    void (*fnB4)(void *, s32);
} Vtbl;

typedef struct {
    u8 pad0[0x1A0];
    Vtbl *vtbl;
    u8 pad1[0x6A0 - 0x1A4];
} SubObj;

typedef struct {
    u8 pad0[0x14];
    s32 field_14;
    u8 pad1[0x414 - 0x18];
    SubObj objs[3];
} MainObj;

void setPathPoint(void *, s32, f32, f32, f32);
void setVehicleState(void *, s32);
void func_80318E7C(void *, s32);
void func_80318E84(void *, s32);
void func_80318E94(void *, s32);
void setVehicleVelocityChecked(void *, f32);
s32 func_802AB22C(s32, void *);
s32 setupActorMotion(void *, s32);
s32 setObjectAngle(void *, f32);

/* Gives each of the three track actors its 11-point path and starts its motion; path points are provisional, read from the stage data. */ void func_802FD728(MainObj *stage) {
    s32 i;

    setupActorMotion(&stage->objs[0], 0x68);
    setPathPoint(&stage->objs[0], 0, 3530.0f, -2270.0f, 150.0f);
    setPathPoint(&stage->objs[0], 1, 3380.0f, -740.0f, 150.0f);
    setPathPoint(&stage->objs[0], 2, 2810.0f, 400.0f, 150.0f);
    setPathPoint(&stage->objs[0], 3, 1760.0f, 1630.0f, 150.0f);
    setPathPoint(&stage->objs[0], 4, 590.0f, 2320.0f, 150.0f);
    setPathPoint(&stage->objs[0], 5, -850.0f, 2170.0f, 150.0f);
    setPathPoint(&stage->objs[0], 6, -1870.0f, 1270.0f, 150.0f);
    setPathPoint(&stage->objs[0], 7, -2680.0f, -230.0f, 150.0f);
    setPathPoint(&stage->objs[0], 8, -2530.0f, -1640.0f, 150.0f);
    setPathPoint(&stage->objs[0], 9, -1630.0f, -2750.0f, 150.0f);
    setPathPoint(&stage->objs[0], 0xA, -280.0f, -3260.0f, 150.0f);
    setObjectAngle(&stage->objs[0], 0.0f);

    setupActorMotion(&stage->objs[1], 0x68);
    setPathPoint(&stage->objs[1], 0, -3850.0f, 3790.0f, 150.0f);
    setPathPoint(&stage->objs[1], 1, -3280.0f, 2530.0f, 150.0f);
    setPathPoint(&stage->objs[1], 2, -2080.0f, 1570.0f, 150.0f);
    setPathPoint(&stage->objs[1], 3, -730.0f, 1210.0f, 150.0f);
    setPathPoint(&stage->objs[1], 4, 500.0f, 400.0f, 150.0f);
    setPathPoint(&stage->objs[1], 5, 1406.0f, -860.0f, 150.0f);
    setPathPoint(&stage->objs[1], 6, 1310.0f, -2430.0f, 150.0f);
    setPathPoint(&stage->objs[1], 7, 410.0f, -3530.0f, 150.0f);
    setPathPoint(&stage->objs[1], 8, -1000.0f, -3770.0f, 150.0f);
    setPathPoint(&stage->objs[1], 9, -2440.0f, -3560.0f, 150.0f);
    setPathPoint(&stage->objs[1], 0xA, -3490.0f, -2600.0f, 150.0f);
    setObjectAngle(&stage->objs[1], 319.0f);

    setupActorMotion(&stage->objs[2], 0x68);
    setPathPoint(&stage->objs[2], 0, -3820.0f, 430.0f, 150.0f);
    setPathPoint(&stage->objs[2], 1, -3070.0f, -770.0f, 150.0f);
    setPathPoint(&stage->objs[2], 2, -1780.0f, -1670.0f, 150.0f);
    setPathPoint(&stage->objs[2], 3, -430.0f, -2180.0f, 150.0f);
    setPathPoint(&stage->objs[2], 4, 950.0f, -1640.0f, 150.0f);
    setPathPoint(&stage->objs[2], 5, 1940.0f, -560.0f, 150.0f);
    setPathPoint(&stage->objs[2], 6, 2450.0f, 760.0f, 150.0f);
    setPathPoint(&stage->objs[2], 7, 2486.0f, 2320.0f, 150.0f);
    setPathPoint(&stage->objs[2], 8, 1430.0f, 3310.0f, 150.0f);
    setPathPoint(&stage->objs[2], 9, 110.0f, 3790.0f, 150.0f);
    setPathPoint(&stage->objs[2], 0xA, -1480.0f, 3670.0f, 150.0f);
    setObjectAngle(&stage->objs[2], 353.0f);

    for (i = 0; i < 3; i++) {
        Vtbl *v;
        v = stage->objs[i].vtbl;
        v->fnAC(v->offA8 + (u8 *)&stage->objs[i], 1);
        v = stage->objs[i].vtbl;
        v->fnB4(v->offB0 + (u8 *)&stage->objs[i], 5);
        setVehicleVelocityChecked(&stage->objs[i], 10.5f);
        func_80318E7C(&stage->objs[i], 0);
        func_80318E84(&stage->objs[i], 0);
        func_80318E94(&stage->objs[i], 2);
        setVehicleState(&stage->objs[i], 2);
        func_802AB22C(stage->field_14, &stage->objs[i]);
    }
}

