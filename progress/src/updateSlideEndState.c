typedef struct { u8 pad0[0xEDB8]; f32 timer; } SlideObj;
s32 setVehicleMoveTarget(void *, void *, s32, s32, f32);
s32 setupDefaultStageSlot(void *, s32);
s32 initMirroredPodPair(void *);
s32 checkStageTriggers(void *, s32);
s32 updateObjSlotStats(void *, s32);
s32 setModeFlagBit(s32);
extern u8 sGameMode;

/* Slide end sequence, run while the slide state (obj+0xEDB6) is 2: sets up the pod pair and, after 20 units of timer, finishes the slide and resets stage state. Advances the slide timer by dt. */
void updateSlideEndState(u8 *obj, f32 dt) {
    u8 *sub;
    u8 stage;

    sub = obj + 0x70;
    switch (obj[0xEDB6]) {
    case 0xA:
        initMirroredPodPair(sub);
        setVehicleMoveTarget(*(u8 **)(obj + 0x14), sub, 0xC3A28000, 0x44160000, 500.0f);
        obj[0xEDB6] = 0xC;
        ((SlideObj *)obj)->timer = 0.0f;
        break;
    case 0xC:
        if (((SlideObj *)obj)->timer > 20.0f) {
            updateObjSlotStats(*(u8 **)(obj + 0x14) + 0x6D0, 1);
            sub = *(u8 **)(obj + 0x14);
            checkStageTriggers(sub + 0x6D0, *(s32 *)(sub + 0x8A4) + *(s32 *)(sub + 0x8A0) + *(s32 *)(sub + 0x89C));
            if (sGameMode) {}
            setModeFlagBit(sGameMode);
            setupDefaultStageSlot(*(u8 **)(obj + 0x14), 1);
        }
        break;
    }
    *(f32 *)(obj + 0xEDB8) = *(f32 *)(obj + 0xEDB8) + dt;
}
