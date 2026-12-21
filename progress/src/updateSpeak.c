extern s32 gSlotBase;
extern s32 D_80328BA4;
extern s32 D_80328BD8;
extern f32 D_80344580;
void func_80302900(s32);
void func_80302908(void *, s32, f32, f32);
void func_803029FC(s32);
f64 getTimerSeconds(s32);
void debugPrintf();

/* Per-frame speech update: once the line's time limit has passed it is deactivated; otherwise its entries (ended by a negative value) are queued on the speech object. */ void updateSpeak(s8 *speak) {
    f32 elapsed;
    f32 duration;
    s16 entry;
    s32 slotBase;
    s32 speakObj;
    s32 i;

    slotBase = gSlotBase;
    getTimerSeconds(0);
    elapsed = (f32)(getTimerSeconds(0) - (f64)*(f32 *)(speak + 0x28));
    duration = *(f32 *)(*(s8 **)(speak + 0x48) + 0x18);
    if (elapsed > duration) {
        debugPrintf(&D_80328BA4, (f64)elapsed, (f64)duration);
        *(s8 *)(speak + 0x24) = 0;
        return;
    }
    debugPrintf(&D_80328BD8);
    speakObj = slotBase + 0x8F4;
    func_80302900(speakObj);
    for (i = 0; i < 12; i++) {
        entry = ((s16 *)(*(s8 **)(speak + 0x48)))[i];
        if (entry < 0) {
            break;
        }
        func_80302908((void *)speakObj, (s32)entry, 0.05f, 1.0f);
    }
    func_803029FC(speakObj);
}
