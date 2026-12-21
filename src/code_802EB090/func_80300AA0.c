#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct { s32 w[7]; } Blk7;
extern Blk7 D_803293B4;
extern Blk7 D_803293D0;
extern u8 sTuningIndex;
void setSlotPoolEntry(void *, s32, void *);
void playMusicTrack(u8 *, s32, f32);
void initAircraftModelState(void *, s32);
void setObjectAngle(void *, s32);
void setObjectPosition(void *, s32, f32, s32);

/* Sets the aircraft's state (0x13 or 7, depending on the flag at +0x28) with a progress value from a table, then places and scales its model object. */ void func_80300AA0(u8 *aircraft) {
    u8 *modelObj;
    u8 *modelPtr;
    f32 sp44[7];
    f32 sp28[7];
    f32 progress;

    if (*(u8 *)(aircraft + 0x28) != 0) {
        *(s8 *)(aircraft + 0xE08) = 1;
        *(Blk7 *)sp44 = *(Blk7 *)&D_803293B4;
        progress = sp44[sTuningIndex];
        playMusicTrack(*(u8 **)(aircraft + 0x14) + 0x6B8, 0x13, progress);
    } else {
        *(Blk7 *)sp28 = *(Blk7 *)&D_803293D0;
        progress = sp28[sTuningIndex];
        playMusicTrack(*(u8 **)(aircraft + 0x14) + 0x6B8, 7, progress);
    }
    modelObj = aircraft + 0x1B4;
    initAircraftModelState(modelObj, 0x8C);
    modelPtr = *(u8 **)(aircraft + 0x354);
    ((void (*)(void *, s32))(*(void **)(modelPtr + 0xB4)))((aircraft + *(s16 *)(modelPtr + 0xB0)) + 0x1B4, 1);
    setObjectPosition(modelObj, 0xC5BB8000, 0.0f, 0x43C80000);
    setObjectAngle(modelObj, 0x43870000);
    setSlotPoolEntry(*(void **)(aircraft + 0x14), 0, modelObj);
}

