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

void *getAuxSlot(s32, M2C_UNK);
s32 func_802AEE80(s32);
M2C_UNK setSubObjectLink(void *);
M2C_UNK playMusicTrack(s32, M2C_UNK, M2C_UNK32);
M2C_UNK initPartObj(s32, M2C_UNK, f32);
M2C_UNK setFireBaseChanceMode1();
M2C_UNK setFireBaseChanceMode2();
M2C_UNK spawnVehicleAltPartSet(void *);
M2C_UNK setupMetgovVehicle();
M2C_UNK queueStageResourceList(s32);
M2C_UNK initVehicleMotionPaths(void *);
M2C_UNK spawnVehicleExtraParts(void *);
M2C_UNK setObjectAngle(void *, M2C_UNK);
M2C_UNK setObjectPosition(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK D_8032AC00;
extern M2C_UNK D_8032AC1C;
extern u8 sMusicVolumeLevel;

typedef struct { s32 w[6]; } __repair_block6;
typedef struct { s32 w[7]; } __repair_block7;
s32 func_803106A8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, u8 *arg3) {
    s32 sp20[7];
    s32 sp3C[7];
    void *temp_v0;
    void *temp_v0_2;
    u8 temp2;

    setupMetgovVehicle();
    queueStageResourceList(M2C_FIELD(arg0, s32 *, 0x14));
    temp2 = M2C_FIELD(arg0, u8 *, 0x28);
    if ((M2C_FIELD(arg0, u8 *, 0x28)) == 0) {
        spawnVehicleAltPartSet(arg0);
        spawnVehicleExtraParts(arg0);
        initVehicleMotionPaths(arg0);
    }
    temp_v0 = M2C_FIELD(arg3, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0, s16 *, 0xB0) + arg3, 4);
    if ((temp2 = M2C_FIELD(arg0, u8 *, 0x28)) != 0) {
        do { setObjectPosition(arg3, 0x43AF0000, 0xC3E10000, 0x43960000);
        setObjectAngle(arg3, 0xC2B40000); } while (0);
        *(__repair_block7 *) &sp3C[0] = *(__repair_block7 *) &D_8032AC00;
        playMusicTrack(M2C_FIELD(arg0, s32 *, 0x14) + 0x6B8, 0x13, (&sp3C[0])[sMusicVolumeLevel]);
    } else {
        setObjectPosition(arg3, 0xC57A0000, 0x441B0000, 0x436B0000);
        do { do { setObjectAngle(arg3, 0x43840000); } while (0); } while (0);
        *(__repair_block7 *) &sp20[0] = *(__repair_block7 *) &D_8032AC1C;
        do { do { playMusicTrack(M2C_FIELD(arg0, s32 *, 0x14) + 0x6B8, 5, (&sp20[0])[sMusicVolumeLevel]); } while (0); } while (0);
    }
    temp_v0_2 = getAuxSlot(M2C_FIELD(arg0, s32 *, 0x14), 1);
    if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
        { s32 __word_first = M2C_FIELD(temp_v0_2, s32 *, 0x78); M2C_FIELD(temp_v0_2, s32 *, 0x78) = (s32) (__word_first & ~0x2000); }
    }
    setSubObjectLink(temp_v0_2);
    setFireBaseChanceMode2();
    setFireBaseChanceMode1();
    do { do { initPartObj(func_802AEE80(M2C_FIELD(arg0, s32 *, 0x14)), 0x4096CBE8, 0.0f); } while (0); } while (0);
    return 1;
}
