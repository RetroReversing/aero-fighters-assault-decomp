typedef struct { s32 w[7]; } Blk7;

void *getAuxSlot(s32, s32);
s32 getObjSubAddr70F8(s32);
void setSubObjectLink(void *);
u8 playMusicTrack(s32, s32, f32);
void initPartObj(s32, f32, f32);
void setFireBaseChanceMode1(void);
void setFireBaseChanceMode2(void);
s32 spawnVehicleAltPartSet(void *);
s32 setupMetgovVehicle(void *);
s32 queueStageResourceList(s32);
s32 initVehicleMotionPaths(void *);
s32 spawnVehicleExtraParts(void *);
void setObjectAngle(void *, f32);
void setObjectPosition(void *, f32, f32, f32);
extern Blk7 D_8032AC00;
extern Blk7 D_8032AC1C;
extern u8 sMusicVolumeLevel;

s32 func_803106A8(void *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    void *actorOps;
    void *auxSlot;
    s32 part;
    s32 slot1;
    s32 slot2;
    f32 progress;
    f32 curve[7];
    f32 curveAlt[7];

    setupMetgovVehicle(arg0);
    slot1 = *(s32 *)((s8 *)arg0 + 0x14);
    queueStageResourceList(slot1);
    if (*(u8 *)((s8 *)arg0 + 0x28) == 0) {
        spawnVehicleAltPartSet(arg0);
        spawnVehicleExtraParts(arg0);
        initVehicleMotionPaths(arg0);
    }
    actorOps = *(void **)((s8 *)arg3 + 0x1A0);
    ((void (*)(s8 *, s32))(*(s32 *)((s8 *)actorOps + 0xB4)))((s8 *)(*(s16 *)((s8 *)actorOps + 0xB0)) + (s32)arg3, 4);
    if (*(u8 *)((s8 *)arg0 + 0x28) != 0) {
        setObjectPosition(arg3, 350.0f, -450.0f, 300.0f);
        setObjectAngle(arg3, -90.0f);
        *(Blk7 *)curve = *(Blk7 *)&D_8032AC00;
        progress = curve[sMusicVolumeLevel];
        playMusicTrack(*(s32 *)((s8 *)arg0 + 0x14) + 0x6B8, 0x13, progress);
    } else {
        setObjectPosition(arg3, -4000.0f, 620.0f, 235.0f);
        setObjectAngle(arg3, 264.0f);
        *(Blk7 *)curveAlt = *(Blk7 *)&D_8032AC1C;
        progress = curveAlt[sMusicVolumeLevel];
        playMusicTrack(*(s32 *)((s8 *)arg0 + 0x14) + 0x6B8, 5, progress);
    }
    slot2 = *(s32 *)((s8 *)arg0 + 0x14);
    auxSlot = getAuxSlot(slot2, 1);
    if (*(u8 *)((s8 *)arg0 + 0x28) != 0) {
        *(s32 *)((s8 *)auxSlot + 0x78) = *(s32 *)((s8 *)auxSlot + 0x78) & ~0x2000;
    }
    setSubObjectLink(auxSlot);
    setFireBaseChanceMode2();
    setFireBaseChanceMode1();
    part = getObjSubAddr70F8(*(s32 *)((s8 *)arg0 + 0x14));
    initPartObj(part, 4.712391f, 0.0f);
    return 1;
}
