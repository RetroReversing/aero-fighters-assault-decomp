typedef struct { u8 pad0[0xEDB8]; f32 timer; } R;
s32 setVehicleMoveTarget(void *, void *, s32, s32, f32);
s32 setupDefaultStageSlot(void *, s32);
s32 initMirroredPodPair(void *);
s32 checkStageTriggers(void *, s32);
s32 updateObjSlotStats(void *, s32);
s32 setModeFlagBit(s32);
extern u8 sGameMode;

void func_802B26B0(u8 *arg0, f32 arg1) {
    u8 *s;
    u8 stage;

    s = arg0 + 0x70;
    switch (arg0[0xEDB6]) {
    case 0xA:
        initMirroredPodPair(s);
        setVehicleMoveTarget(*(u8 **)(arg0 + 0x14), s, 0xC3A28000, 0x44160000, 500.0f);
        arg0[0xEDB6] = 0xC;
        ((R *)arg0)->timer = 0.0f;
        break;
    case 0xC:
        if (((R *)arg0)->timer > 20.0f) {
            updateObjSlotStats(*(u8 **)(arg0 + 0x14) + 0x6D0, 1);
            s = *(u8 **)(arg0 + 0x14);
            checkStageTriggers(s + 0x6D0, *(s32 *)(s + 0x8A4) + *(s32 *)(s + 0x8A0) + *(s32 *)(s + 0x89C));
            if (sGameMode) {}
            setModeFlagBit(sGameMode);
            setupDefaultStageSlot(*(u8 **)(arg0 + 0x14), 1);
        }
        break;
    }
    *(f32 *)(arg0 + 0xEDB8) = *(f32 *)(arg0 + 0xEDB8) + arg1;
}
