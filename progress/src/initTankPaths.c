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

M2C_UNK addToSlotTable(s32, void *);                 /* extern */
M2C_UNK initTankActor(void *, M2C_UNK);             /* extern */
M2C_UNK storeNestedPathPoint(void *, M2C_UNK, f32, f32, f32); /* extern */
M2C_UNK setObjectAngle(void *, f32);             /* extern */
M2C_UNK setVehicleState(void *, M2C_UNK);             /* extern */
M2C_UNK setObjWord2C(void *, M2C_UNK);             /* extern */
M2C_UNK setVehicleWord30(void *, M2C_UNK);             /* extern */
M2C_UNK setObjWord34(void *, M2C_UNK);             /* extern */
M2C_UNK setVehicleVelocityChecked(void *, f32);             /* extern */
extern f32 D_80344A40;

typedef struct TankVt { u8 pad[0xA8]; s16 oA8; M2C_UNK (*fAC)(void *, M2C_UNK); s16 oB0; M2C_UNK (*fB4)(void *, M2C_UNK); } TankVt;
typedef struct Tank { u8 pad[0x1A0]; TankVt *vt; u8 pad1A4[0x68C - 0x1A4]; } Tank;
typedef struct TankOwner { u8 pad0[0x14]; s32 unk14; u8 pad18[0x17F4 - 0x18]; Tank a[11]; Tank b[9]; } TankOwner;
/* Sets up the 11 a[] and 9 b[] tanks: initTankActor, patrol path points, heading, then speed, state and slot-table registration. */ void initTankPaths(TankOwner *this) {
    s32 idx;
    void *tank;

    tank = &this->a[0];
    initTankActor(tank, 0x15);
    storeNestedPathPoint(tank, 0, -2800.0f, 3010.0f, 0.0f);
    storeNestedPathPoint(tank, 1, -2440.0f, 2380.0f, 0.0f);
    storeNestedPathPoint(tank, 2, -1900.0f, 1690.0f, 0.0f);
    storeNestedPathPoint(tank, 3, -1390.0f, 1270.0f, 0.0f);
    storeNestedPathPoint(tank, 4, -577.0f, 726.0f, 0.0f);
    storeNestedPathPoint(tank, 5, -268.0f, 45.0f, 0.0f);
    setObjectAngle(tank, 225.0f);
    tank = &this->a[1];
    initTankActor(tank, 0x15);
    storeNestedPathPoint(tank, 0, 770.0f, 3640.0f, 0.0f);
    storeNestedPathPoint(tank, 1, 170.0f, 3280.0f, 0.0f);
    storeNestedPathPoint(tank, 2, -280.0f, 2620.0f, 0.0f);
    storeNestedPathPoint(tank, 3, -828.0f, 1896.0f, 0.0f);
    storeNestedPathPoint(tank, 4, -266.0f, 1523.0f, 0.0f);
    storeNestedPathPoint(tank, 5, -134.0f, 160.0f, 0.0f);
    setObjectAngle(tank, 135.0f);
    tank = &this->a[2];
    initTankActor(tank, 0x15);
    storeNestedPathPoint(tank, 0, 260.0f, 2470.0f, 0.0f);
    storeNestedPathPoint(tank, 1, 440.0f, 1630.0f, 0.0f);
    storeNestedPathPoint(tank, 2, 230.0f, 800.0f, 0.0f);
    storeNestedPathPoint(tank, 3, -460.0f, 1810.0f, 0.0f);
    storeNestedPathPoint(tank, 4, 0.0f, -6.0f, 0.0f);
    setObjectAngle(tank, 190.0f);
    tank = &this->a[3];
    initTankActor(tank, 0x15);
    storeNestedPathPoint(tank, 0, 1400.0f, 2800.0f, 0.0f);
    storeNestedPathPoint(tank, 1, 1310.0f, 2110.0f, 0.0f);
    storeNestedPathPoint(tank, 2, 1130.0f, 1480.0f, 0.0f);
    storeNestedPathPoint(tank, 3, 740.0f, 640.0f, 0.0f);
    storeNestedPathPoint(tank, 4, 44.0f, -89.0f, 0.0f);
    setObjectAngle(tank, 170.0f);
    tank = &this->a[4];
    initTankActor(tank, 0x15);
    storeNestedPathPoint(tank, 0, 2180.0f, 340.0f, 0.0f);
    storeNestedPathPoint(tank, 1, 1220.0f, 370.0f, 0.0f);
    storeNestedPathPoint(tank, 2, 64.0f, -121.0f, 0.0f);
    setObjectAngle(tank, 90.0f);
    tank = &this->a[5];
    initTankActor(tank, 0x15);
    storeNestedPathPoint(tank, 0, 3560.0f, -2360.0f, 0.0f);
    storeNestedPathPoint(tank, 1, 2840.0f, -1790.0f, 0.0f);
    storeNestedPathPoint(tank, 2, 2390.0f, -1220.0f, 0.0f);
    storeNestedPathPoint(tank, 3, 1790.0f, -710.0f, 0.0f);
    storeNestedPathPoint(tank, 4, 1220.0f, -320.0f, 0.0f);
    storeNestedPathPoint(tank, 5, 45.0f, -300.0f, 0.0f);
    setObjectAngle(tank, 45.0f);
    tank = &this->a[6];
    initTankActor(tank, 0x15);
    storeNestedPathPoint(tank, 0, 1670.0f, -3860.0f, 0.0f);
    storeNestedPathPoint(tank, 1, 1220.0f, -3320.0f, 0.0f);
    storeNestedPathPoint(tank, 2, 800.0f, -2630.0f, 0.0f);
    storeNestedPathPoint(tank, 3, 530.0f, -1850.0f, 0.0f);
    storeNestedPathPoint(tank, 4, 260.0f, -1160.0f, 0.0f);
    storeNestedPathPoint(tank, 5, -200.0f, -650.0f, 0.0f);
    setObjectAngle(tank, 45.0f);
    tank = &this->a[7];
    initTankActor(tank, 0x15);
    storeNestedPathPoint(tank, 0, -460.0f, -2570.0f, 0.0f);
    storeNestedPathPoint(tank, 1, -490.0f, -1730.0f, 0.0f);
    storeNestedPathPoint(tank, 2, -424.0f, -555.0f, 0.0f);
    setObjectAngle(tank, 0.0f);
    tank = &this->a[8];
    initTankActor(tank, 0x15);
    storeNestedPathPoint(tank, 0, -3130.0f, -2660.0f, 0.0f);
    storeNestedPathPoint(tank, 1, -2320.0f, -2510.0f, 0.0f);
    storeNestedPathPoint(tank, 2, -1600.0f, -1940.0f, 0.0f);
    storeNestedPathPoint(tank, 3, -1060.0f, -1610.0f, 0.0f);
    storeNestedPathPoint(tank, 4, -640.0f, -710.0f, 0.0f);
    storeNestedPathPoint(tank, 5, -235.0f, -670.0f, 0.0f);
    setObjectAngle(tank, 290.0f);
    tank = &this->a[9];
    initTankActor(tank, 0x15);
    storeNestedPathPoint(tank, 0, -2350.0f, 1360.0f, 0.0f);
    storeNestedPathPoint(tank, 1, -1660.0f, 640.0f, 0.0f);
    storeNestedPathPoint(tank, 2, -1067.0f, 218.0f, 0.0f);
    storeNestedPathPoint(tank, 3, -580.0f, -23.0f, 0.0f);
    setObjectAngle(tank, 225.0f);
    tank = &this->a[10];
    initTankActor(tank, 0x15);
    storeNestedPathPoint(tank, 0, -3820.0f, -950.0f, 0.0f);
    storeNestedPathPoint(tank, 1, -3790.0f, -170.0f, 0.0f);
    storeNestedPathPoint(tank, 2, -3700.0f, 580.0f, 0.0f);
    storeNestedPathPoint(tank, 3, -3670.0f, 1360.0f, 0.0f);
    storeNestedPathPoint(tank, 4, -3250.0f, 2050.0f, 0.0f);
    storeNestedPathPoint(tank, 5, -2550.0f, 2250.0f, 0.0f);
    setObjectAngle(tank, 0.0f);
    for (idx = 0; idx < 11; idx++) {
        tank = this->a[idx].vt;
        ((TankVt *) tank)->fAC(((TankVt *) tank)->oA8 + (u8 *) &this->a[idx], 1);
        tank = this->a[idx].vt;
        ((TankVt *) tank)->fB4(((TankVt *) tank)->oB0 + (u8 *) &this->a[idx], 5);
        setVehicleVelocityChecked(&this->a[idx], 13.5f);
        setObjWord2C(&this->a[idx], 0);
        setVehicleWord30(&this->a[idx], 0);
        setObjWord34(&this->a[idx], 2);
        setVehicleState(&this->a[idx], 2);
        addToSlotTable(this->unk14, &this->a[idx]);
    }
    tank = &this->b[0];
    initTankActor(tank, 0x14);
    storeNestedPathPoint(tank, 0, -274.0f, 588.0f, 0.0f);
    storeNestedPathPoint(tank, 1, -182.0f, 169.0f, 0.0f);
    setObjectAngle(tank, 187.0f);
    tank = &this->b[1];
    initTankActor(tank, 0x14);
    storeNestedPathPoint(tank, 0, 1550.0f, 1540.0f, 0.0f);
    storeNestedPathPoint(tank, 1, 740.0f, 820.0f, 0.0f);
    storeNestedPathPoint(tank, 2, 41.0f, -21.0f, 0.0f);
    setObjectAngle(tank, 115.0f);
    tank = &this->b[2];
    initTankActor(tank, 0x14);
    storeNestedPathPoint(tank, 0, 3947.0f, 3145.0f, 0.0f);
    storeNestedPathPoint(tank, 1, 3230.0f, 2740.0f, 0.0f);
    storeNestedPathPoint(tank, 2, 2696.0f, 1870.0f, 0.0f);
    storeNestedPathPoint(tank, 3, 1880.0f, 1360.0f, 0.0f);
    storeNestedPathPoint(tank, 4, D_80344A40, D_80344A40, 0.0f);
    setObjectAngle(tank, 165.0f);
    tank = &this->b[3];
    initTankActor(tank, 0x14);
    storeNestedPathPoint(tank, 0, 2870.0f, -2730.0f, 0.0f);
    storeNestedPathPoint(tank, 1, 1400.0f, -1442.0f, 0.0f);
    storeNestedPathPoint(tank, 2, 60.0f, -568.0f, 0.0f);
    setObjectAngle(tank, 15.0f);
    tank = &this->b[4];
    initTankActor(tank, 0x14);
    storeNestedPathPoint(tank, 0, 3230.0f, -3590.0f, 0.0f);
    storeNestedPathPoint(tank, 1, 2330.0f, -3410.0f, 0.0f);
    storeNestedPathPoint(tank, 2, 1460.0f, -2720.0f, 0.0f);
    storeNestedPathPoint(tank, 3, 1130.0f, -1820.0f, 0.0f);
    storeNestedPathPoint(tank, 4, 740.0f, -890.0f, 0.0f);
    storeNestedPathPoint(tank, 5, 73.0f, -412.0f, 0.0f);
    setObjectAngle(tank, 7.0f);
    tank = &this->b[5];
    initTankActor(tank, 0x14);
    storeNestedPathPoint(tank, 0, 1010.0f, -3830.0f, 0.0f);
    storeNestedPathPoint(tank, 1, 230.0f, -3830.0f, 0.0f);
    storeNestedPathPoint(tank, 2, -580.0f, -3770.0f, 0.0f);
    storeNestedPathPoint(tank, 3, -1360.0f, -3290.0f, 0.0f);
    storeNestedPathPoint(tank, 4, -1750.0f, -2660.0f, 0.0f);
    storeNestedPathPoint(tank, 5, -1550.0f, -2050.0f, 0.0f);
    setObjectAngle(tank, 90.0f);
    tank = &this->b[6];
    initTankActor(tank, 0x14);
    storeNestedPathPoint(tank, 0, -3430.0f, -2300.0f, 0.0f);
    storeNestedPathPoint(tank, 1, -2250.0f, -2150.0f, 0.0f);
    storeNestedPathPoint(tank, 2, -1543.0f, -1368.0f, 0.0f);
    storeNestedPathPoint(tank, 3, -820.0f, -770.0f, 0.0f);
    storeNestedPathPoint(tank, 4, -473.0f, -612.0f, 0.0f);
    setObjectAngle(tank, 353.0f);
    tank = &this->b[7];
    initTankActor(tank, 0x14);
    storeNestedPathPoint(tank, 0, -2170.0f, 370.0f, 0.0f);
    storeNestedPathPoint(tank, 1, -1270.0f, 220.0f, 0.0f);
    storeNestedPathPoint(tank, 2, -612.0f, -35.0f, 0.0f);
    setObjectAngle(tank, 260.0f);
    tank = &this->b[8];
    initTankActor(tank, 0x14);
    storeNestedPathPoint(tank, 0, -1309.0f, 234.0f, 0.0f);
    storeNestedPathPoint(tank, 1, -685.0f, -34.0f, 0.0f);
    setObjectAngle(tank, 260.0f);
    for (idx = 0; idx < 9; idx++) {
        tank = this->b[idx].vt;
        ((TankVt *) tank)->fAC(((TankVt *) tank)->oA8 + (u8 *) &this->b[idx], 1);
        tank = this->b[idx].vt;
        ((TankVt *) tank)->fB4(((TankVt *) tank)->oB0 + (u8 *) &this->b[idx], 5);
        setVehicleVelocityChecked(&this->b[idx], 13.5f);
        setObjWord2C(&this->b[idx], 0);
        setVehicleWord30(&this->b[idx], 0);
        setObjWord34(&this->b[idx], 2);
        setVehicleState(&this->b[idx], 2);
        addToSlotTable(this->unk14, &this->b[idx]);
    }
}
