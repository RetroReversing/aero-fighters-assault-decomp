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

void setSlotPoolEntry(void *, s32, s32, u8 *); /* matched callee */
void setPathPoint(void *, s32, f32, f32, f32); /* matched callee */
void setSubObjState(s32, s32); /* matched callee */
void setSubObjectLink(void *); /* matched callee */
void setMountYawRange(void *, f32); /* matched callee */
void setMountPitchRange(void *, f32); /* matched callee */
void setMountRollRange(void *, f32); /* matched callee */
void setMountRange(void *, f32); /* matched callee */
void setMountTurnRate(void *, f32); /* matched callee */
void setObjectAngle(void *, f32); /* matched callee */
void setObjectPosition(void *, f32, f32, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK initGunTurret(void *);                      /* extern */
M2C_UNK addToSlotTable(void *, void *);              /* extern */
void *getAuxSlot(void *, M2C_UNK);               /* extern */
M2C_UNK setupActorMotion(void *, M2C_UNK);             /* extern */
M2C_UNK setupBossObject(void *);                      /* extern */
M2C_UNK initWeaponMount(void *, M2C_UNK, f32 *, M2C_UNK); /* extern */
M2C_UNK setFireBaseChanceMode1();                            /* extern */
M2C_UNK setFireBaseChanceMode2();                            /* extern */
extern void *gSlotBase;
extern s8 sGameMode;
extern f32 D_80341EA4;
extern f32 D_80341EA8;
extern f32 D_80341EAC;
extern f32 D_80341EB0;
extern f32 D_80341EB4;
extern f32 D_80341EB8;
extern f32 D_80341EBC;

s32 func_802C6EA8(u8 *arg0_in, M2C_UNK arg1, M2C_UNK arg2, u8 *arg3) {
  u8 * arg0;
    f32 sp64;
    void *sp50;
    void *sp4C;
    void *sp48;
    void *sp44;
    void *sp40;
    void *sp3C;
    void *sp38;
    void *sp34;
    s32 var_s0;
    s32 var_s0_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_s0;
    void *temp_s0_10;
    void *temp_s0_11;
    void *temp_s0_12;
    void *temp_s0_13;
    void *temp_s0_14;
    void *temp_s0_15;
    void *temp_s0_16;
    void *temp_s0_17;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_15;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    u8 *var_s1;
    u8 *__fence_arg0;
    u8 *var_s1_2;

    void *tmp_d = (void *) gSlotBase;
  arg0 = arg0_in;
  arg0_in = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0xE;
    temp_s1 = arg0 + 0x70;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = tmp_d;
    setupBossObject(temp_s1);
    setSlotPoolEntry(M2C_FIELD(arg0, M2C_UNK **, 0x14), 0, (s32) temp_s1, arg3);
    temp_v0 = M2C_FIELD(arg3, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0, s16 *, 0xB0) + arg3, 4);
    setObjectPosition(arg3, -1400.0f, -2700.0f, 40.0f);
    setObjectAngle(arg3, 0.0f);
    temp_v0_2 = getAuxSlot(M2C_FIELD(arg0, M2C_UNK **, 0x14), 1);
    M2C_FIELD(temp_v0_2, s32 *, 0x78) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0x78) & ~0x2000);
    setSubObjectLink(temp_v0_2);
    sGameMode = 7;
    setFireBaseChanceMode2();
    setFireBaseChanceMode1();
    math_mtx4Identity(&sp64);
    temp_s0 = arg0 + 0x1128;
    initWeaponMount(temp_s0, 0x2E, &sp64, 1);
    setMountRange(temp_s0, 2000.0f);
    setMountPitchRange(temp_s0, 60.0f);
    setMountRollRange(temp_s0, -25.0f);
    setMountYawRange(temp_s0, 160.0f);
    setMountTurnRate(temp_s0, 0.3f);
    temp_s0_2 = arg0 + 0x12BC;
    initWeaponMount(temp_s0_2, 0x2E, &sp64, 1);
    setMountRange(temp_s0_2, 2000.0f);
    setMountPitchRange(temp_s0_2, 60.0f);
    setMountRollRange(temp_s0_2, -25.0f);
    setMountYawRange(temp_s0_2, 160.0f);
    setMountTurnRate(temp_s0_2, 0.4f);
    temp_s0_3 = arg0 + 0x1450;
    initWeaponMount(temp_s0_3, 0x2E, &sp64, 1);
    setMountRange(temp_s0_3, 2000.0f);
    setMountPitchRange(temp_s0_3, 60.0f);
    setMountRollRange(temp_s0_3, -25.0f);
    setMountYawRange(temp_s0_3, 160.0f);
    setMountTurnRate(temp_s0_3, 0.5f);
    
    var_s1 = arg0 + 0x2634;
    do {
        do { initGunTurret((var_s0 = 0, var_s1)); } while (0);
        addToSlotTable(M2C_FIELD(arg0, M2C_UNK **, 0x14), var_s1);
        var_s0 += 0x414;
        do { do { do { var_s1 += 0x414; } while (0); } while (0); } while (0);
    } while (var_s0 < 0x1878);
    
    loop_1: {
        do { initGunTurret((var_s0_2 = 0, var_s1_2)); } while (0);
        addToSlotTable(M2C_FIELD(arg0, M2C_UNK **, 0x14), var_s1_2);
        var_s0_2 += 0x414;
        var_s1_2 += 0x414;
    } if (var_s0_2 != 0x1050) { goto loop_1; }
    temp_s0_4 = arg0 + 0x2634;
    setObjectPosition(temp_s0_4, -2922.37f, 1921.465f, -301.406f);
    temp_s1_2 = arg0 + 0x2A48;
    setObjectPosition(temp_s1_2, -1695.024f, 483.582f, -319.475f);
    temp_a0 = arg0 + 0x2E5C;
    sp50 = temp_a0;
    setObjectPosition(temp_a0, -1024.671f, -771.882f, -130.996f);
    temp_a0_2 = arg0 + 0x3270;
    sp4C = temp_a0_2;
    setObjectPosition(temp_a0_2, -557.551f, -172.061f, -295.244f);
    temp_a0_3 = arg0 + 0x3684;
    sp48 = temp_a0_3;
    setObjectPosition(temp_a0_3, -619.286f, 394.656f, -207.0f);
    temp_a0_4 = arg0 + 0x3A98;
    sp44 = temp_a0_4;
    setObjectPosition(temp_a0_4, -472.841f, 548.111f, -169.0f);
    temp_a0_5 = arg0 + 0x15E4;
    sp40 = temp_a0_5;
    setObjectPosition(temp_a0_5, -3654.587f, 2744.447f, 22.0f);
    temp_a0_6 = arg0 + 0x19F8;
    sp3C = temp_a0_6;
    setObjectPosition(temp_a0_6, -4511.416f, 893.097f, 507.584f);
    temp_a0_7 = arg0 + 0x1E0C;
    sp38 = temp_a0_7;
    setObjectPosition(temp_a0_7, -3158.147f, 144.311f, 482.0f);
    temp_a0_8 = arg0 + 0x2220;
    sp34 = temp_a0_8;
    setObjectPosition(temp_a0_8, 1332.856f, -660.992f, 50.104f);
    setObjectAngle(temp_s0_4, -99.0f);
    setObjectAngle(temp_s1_2, 28.0f);
    setObjectAngle(temp_a0, 76.0f);
    setObjectAngle(temp_a0_2, 155.0f);
    setObjectAngle(temp_a0_3, -174.0f);
    setObjectAngle(temp_a0_4, 168.0f);
    setObjectAngle(temp_a0_5, -95.0f);
    setObjectAngle(temp_a0_6, 10.0f);
    setObjectAngle(temp_a0_7, 73.0f);
    setObjectAngle(temp_a0_8, -58.0f);
    temp_s0_5 = arg0 + 0x3EAC;
    setupActorMotion(temp_s0_5, 0x68);
    setPathPoint(temp_s0_5, 0, -1495.0f, 1558.0f, -245.0f);
    setSubObjState((s32) temp_s0_5, 1);
    setObjectAngle(temp_s0_5, 188.0f);
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x404C);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_3, s16 *, 0xB0) + arg0 + 0x3EAC, 5);
    addToSlotTable(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0_5);
    temp_s0_6 = arg0 + 0x454C;
    setupActorMotion(temp_s0_6, 0x68);
    setPathPoint(temp_s0_6, 0, -1574.0f, 1532.0f, -215.0f);
    setSubObjState((s32) temp_s0_6, 1);
    setObjectAngle(temp_s0_6, 200.0f);
    temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x46EC);
    M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_4, s16 *, 0xB0) + arg0 + 0x454C, 5);
    addToSlotTable(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0_6);
    temp_s0_7 = arg0 + 0x4BEC;
    setupActorMotion(temp_s0_7, 0x68);
    setPathPoint(temp_s0_7, 0, -2432.0f, 345.0f, D_80341EA4);
    setSubObjState((s32) temp_s0_7, 1);
    setObjectAngle(temp_s0_7, 97.0f);
    temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x4D8C);
    M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_5, s16 *, 0xB0) + arg0 + 0x4BEC, 5);
    addToSlotTable(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0_7);
    temp_s0_8 = arg0 + 0x528C;
    setupActorMotion(temp_s0_8, 0x68);
    setPathPoint(temp_s0_8, 0, -2352.0f, 385.0f, 440.0f);
    setSubObjState((s32) temp_s0_8, 1);
    setObjectAngle(temp_s0_8, 100.0f);
    temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x542C);
    M2C_FIELD(temp_v0_6, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_6, s16 *, 0xB0) + arg0 + 0x528C, 5);
    addToSlotTable(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0_8);
    temp_s0_9 = arg0 + 0x592C;
    setupActorMotion(temp_s0_9, 0x68);
    setPathPoint(temp_s0_9, 0, 459.0f, 1019.0f, D_80341EA8);
    setSubObjState((s32) temp_s0_9, 1);
    setObjectAngle(temp_s0_9, 104.0f);
    temp_v0_7 = M2C_FIELD(arg0, M2C_UNK **, 0x5ACC);
    M2C_FIELD(temp_v0_7, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_7, s16 *, 0xB0) + arg0 + 0x592C, 5);
    addToSlotTable(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0_9);
    temp_s0_10 = arg0 + 0x5FCC;
    setupActorMotion(temp_s0_10, 0x68);
    setPathPoint(temp_s0_10, 0, 521.0f, 1075.0f, 456.0f);
    setSubObjState((s32) temp_s0_10, 1);
    setObjectAngle(temp_s0_10, 100.0f);
    temp_v0_8 = M2C_FIELD(arg0, M2C_UNK **, 0x616C);
    M2C_FIELD(temp_v0_8, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_8, s16 *, 0xB0) + arg0 + 0x5FCC, 5);
    addToSlotTable(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0_10);
    temp_s0_11 = arg0 + 0x666C;
    setupActorMotion(temp_s0_11, 0x68);
    setPathPoint(temp_s0_11, 0, 523.0f, 989.0f, D_80341EAC);
    setSubObjState((s32) temp_s0_11, 1);
    setObjectAngle(temp_s0_11, 108.0f);
    temp_v0_9 = M2C_FIELD(arg0, M2C_UNK **, 0x680C);
    M2C_FIELD(temp_v0_9, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_9, s16 *, 0xB0) + arg0 + 0x666C, 5);
    addToSlotTable(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0_11);
    temp_s0_12 = arg0 + 0x6D0C;
    setupActorMotion(temp_s0_12, 0x68);
    setPathPoint(temp_s0_12, 0, -2296.0f, 1136.0f, D_80341EB0);
    setSubObjState((s32) temp_s0_12, 1);
    setObjectAngle(temp_s0_12, 83.0f);
    temp_v0_10 = M2C_FIELD(arg0, M2C_UNK **, 0x6EAC);
    M2C_FIELD(temp_v0_10, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_10, s16 *, 0xB0) + arg0 + 0x6D0C, 5);
    addToSlotTable(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0_12);
    temp_s0_13 = arg0 + 0x73AC;
    setupActorMotion(temp_s0_13, 0x68);
    setPathPoint(temp_s0_13, 0, -2107.0f, 1103.0f, -400.0f);
    setSubObjState((s32) temp_s0_13, 1);
    setObjectAngle(temp_s0_13, 83.0f);
    temp_v0_11 = M2C_FIELD(arg0, M2C_UNK **, 0x754C);
    M2C_FIELD(temp_v0_11, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_11, s16 *, 0xB0) + arg0 + 0x73AC, 5);
    addToSlotTable(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0_13);
    temp_s0_14 = arg0 + 0x7A4C;
    setupActorMotion(temp_s0_14, 0x68);
    setPathPoint(temp_s0_14, 0, -1828.0f, -337.0f, D_80341EB4);
    setSubObjState((s32) temp_s0_14, 1);
    setObjectAngle(temp_s0_14, -8.0f);
    temp_v0_12 = M2C_FIELD(arg0, M2C_UNK **, 0x7BEC);
    M2C_FIELD(temp_v0_12, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_12, s16 *, 0xB0) + arg0 + 0x7A4C, 5);
    addToSlotTable(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0_14);
    temp_s0_15 = arg0 + 0x80EC;
    setupActorMotion(temp_s0_15, 0x68);
    setPathPoint(temp_s0_15, 0, -1728.0f, -336.0f, D_80341EB8);
    setSubObjState((s32) temp_s0_15, 1);
    setObjectAngle(temp_s0_15, 5.0f);
    temp_v0_13 = M2C_FIELD(arg0, M2C_UNK **, 0x828C);
    M2C_FIELD(temp_v0_13, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_13, s16 *, 0xB0) + arg0 + 0x80EC, 5);
    addToSlotTable(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0_15);
    temp_s0_16 = arg0 + 0x878C;
    setupActorMotion(temp_s0_16, 0x68);
    setPathPoint(temp_s0_16, 0, -1728.0f, -336.0f, D_80341EBC);
    setSubObjState((s32) temp_s0_16, 1);
    setObjectAngle(temp_s0_16, 140.0f);
    temp_v0_14 = M2C_FIELD(arg0, M2C_UNK **, 0x892C);
    M2C_FIELD(temp_v0_14, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_14, s16 *, 0xB0) + arg0 + 0x878C, 5);
    addToSlotTable(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0_16);
    temp_s0_17 = arg0 + 0x8E2C;
    setupActorMotion(temp_s0_17, 0x68);
    setPathPoint(temp_s0_17, 0, -236.0f, 713.0f, -101.0f);
    setSubObjState((s32) temp_s0_17, 1);
    setObjectAngle(temp_s0_17, 139.0f);
    temp_v0_15 = M2C_FIELD(arg0, M2C_UNK **, 0x8FCC);
    M2C_FIELD(temp_v0_15, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_15, s16 *, 0xB0) + arg0 + 0x8E2C, 5);
    addToSlotTable(M2C_FIELD(arg0, M2C_UNK **, 0x14), temp_s0_17);
    return 1;
}
