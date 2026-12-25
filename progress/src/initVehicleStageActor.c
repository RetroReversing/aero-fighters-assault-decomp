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

/* Sets up a vehicle actor for the stage: spawns its parts and motion paths, places it on the intro or alt track, sets aux-slot flags and part links, and starts the matching music. */ s32 initVehicleStageActor(void *stage, s32 arg1, s32 arg2, u8 *actor) {
    void *actorOps;
    void *auxSlot;
    s32 partObj;
    s32 stageSlot;
    s32 stageSlotB;
    f32 musicVolume;
    f32 curve[7];
    f32 curveAlt[7];

    setupMetgovVehicle(stage);
    stageSlot = *(s32 *)((s8 *)stage + 0x14);
    queueStageResourceList(stageSlot);
    if (!*(u8 *)((s8 *)stage + 0x28)) {
        spawnVehicleAltPartSet(stage);
        spawnVehicleExtraParts(stage);
        initVehicleMotionPaths(stage);
    }
    actorOps = *(void **)((s8 *)actor + 0x1A0);
    ((void (*)(s8 *, s32))(*(s32 *)((s8 *)actorOps + 0xB4)))((s8 *)(*(s16 *)((s8 *)actorOps + 0xB0)) + (s32)actor, 4);
    if (*(u8 *)((s8 *)stage + 0x28)) {
        setObjectPosition(actor, 350.0f, -450.0f, 300.0f);
        setObjectAngle(actor, -90.0f);
        *(Blk7 *)curve = *(Blk7 *)&D_8032AC00;
        musicVolume = curve[sMusicVolumeLevel];
        playMusicTrack(*(s32 *)((s8 *)stage + 0x14) + 0x6B8, 0x13, musicVolume);
    } else {
        setObjectPosition(actor, -4000.0f, 620.0f, 235.0f);
        setObjectAngle(actor, 264.0f);
        *(Blk7 *)curveAlt = *(Blk7 *)&D_8032AC1C;
        musicVolume = curveAlt[sMusicVolumeLevel];
        playMusicTrack(*(s32 *)((s8 *)stage + 0x14) + 0x6B8, 5, musicVolume);
    }
    stageSlotB = *(s32 *)((s8 *)stage + 0x14);
    auxSlot = getAuxSlot(stageSlotB, 1);
    if (*(u8 *)((s8 *)stage + 0x28) != 0) {
        *(s32 *)((s8 *)auxSlot + 0x78) = *(s32 *)((s8 *)auxSlot + 0x78) & ~0x2000;
    }
    setSubObjectLink(auxSlot);
    setFireBaseChanceMode2();
    setFireBaseChanceMode1();
    partObj = getObjSubAddr70F8(*(s32 *)((s8 *)stage + 0x14));
    initPartObj(partObj, 4.712391f, 0.0f);
    return 1;
}
