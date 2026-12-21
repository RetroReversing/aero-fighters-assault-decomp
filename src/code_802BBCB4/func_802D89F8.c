#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { s32 w[7]; } Blk7;
s32 getAuxSlot(s32, s32);
s32 setSubObjectLink(void *);
s32 spawnVehiclePartSet(void *);
void initTwinGunMounts(void *);
s32 initRadialEffects(void *);
s32 initMenuObjects(void *);
u8 playMusicTrack(s32, s32, f32);
s32 setFireBaseChanceMode1();
s32 func_80309A98();
s32 setObjectAngle(void *, s32);
s32 setObjectPosition(void *, s32, f32, s32);
extern Blk7 sPlayerTuningCurve;
extern Blk7 sPlayerTuningCurveAlt;
extern s32 gSlotBase;
extern u8 sTuningIndex;

/* Sets up a player vehicle: radial effect rings, twin gun mounts, menu objects and the engine music for its state. */
s32 func_802D89F8(void *vehicle, s32 param1, s32 param2, u8 *actor) {
    void *actorOps;
    void *auxSlot;
    f32 curve[7];
    f32 curveAlt[7];
    f32 progress;

    *(s32 *)((s8 *)vehicle + 0x14) = gSlotBase;
    initTwinGunMounts(vehicle);
    if (*(u8 *)((s8 *)vehicle + 0x28) == 0) {
        initRadialEffects(vehicle);
        spawnVehiclePartSet(vehicle);
        initMenuObjects(vehicle);
        *(Blk7 *)curve = *(Blk7 *)&sPlayerTuningCurve;
        progress = curve[sTuningIndex];
        playMusicTrack(*(s32 *)((s8 *)vehicle + 0x14) + 0x6B8, 6, progress);
    } else {
        *(Blk7 *)curveAlt = *(Blk7 *)&sPlayerTuningCurveAlt;
        progress = curveAlt[sTuningIndex];
        playMusicTrack(*(s32 *)((s8 *)vehicle + 0x14) + 0x6B8, 0x13, progress);
    }
    actorOps = *(void **)((s8 *)actor + 0x1A0);
    ((void (*)(s8 *, s32))(*(s32 *)((s8 *)actorOps + 0xB4)))((s8 *)(*(s16 *)((s8 *)actorOps + 0xB0)) + (s32)actor, 4);
    setObjectPosition(actor, 0xC4898000, 0.0f, 0x42480000);
    setObjectAngle(actor, 0x43870000);
    auxSlot = getAuxSlot(*(s32 *)((s8 *)vehicle + 0x14), 1);
    *(s32 *)((s8 *)auxSlot + 0x78) = *(s32 *)((s8 *)auxSlot + 0x78) & ~0x2004;
    setSubObjectLink(auxSlot);
    func_80309A98();
    setFireBaseChanceMode1();
    return 1;
}

