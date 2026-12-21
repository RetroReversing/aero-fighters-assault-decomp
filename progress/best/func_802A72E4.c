extern u8 sGameMode[];
extern u8 D_80325E74[];
extern f32 D_80325E78[];
extern f32 D_80325E94[];
extern u8 sTuningIndex[];
extern f64 D_80340D48[];
extern void *gSlotBase[];
extern u8 D_80325EB0[], D_80325EF0[], D_80325F10[], D_80325F28[];
extern u8 gCoinCount[], D_80348B99[];
void setChanRecordState(s32, s32);
s32 isButtonJustPressed(s32, s32);
void updateControllerChannels(void);
void stopAllPortRumble(void);
void resetGameMemory(void);
void loadLevelDs(s32);
void func_802333A0(s32);
void playMenuClickSound(void *);
void clearObjectLists(void *);
void setSelectorParams(s32, u8, s32, s32, s32);
void func_802CFEC0(s32);
u8 updateSelectorChannel(u8);
s32 anyScriptTrackActive(void *);
void initSelectorTable(u8 *, void *);
void updateAudioListener(void *, s32, void *);
void updateEmitterSlots(void *);
void resetSelectorBank(void *);
void updateMusicVolume(void *, f32);
void func_8030BFA0(s32);
void setCraftSelectCodeFromKey(s32);
s32 getObjModelId(void *);
void getObjectSlot(void *, s32);
void setupStageViewport(void *);
void initMenuState(void *, void *, void *, void *);
void setEmitterActive(void *, s32);
void math_mtx4Identity(void *);
void debugPrintf(void *, void *);

void func_802A72E4(u8 *arg0) {
    typedef struct { s32 w[7]; } W8;
    f32 sp80[16];
    s32 var_v0;
    u8 temp_v0;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v0_2;

    if ((*(u8 *)(arg0 + 0x3343) == 0) && (*(u8 *)(arg0 + 0x35E0) == 0)) {
        if ((anyScriptTrackActive(arg0 + 0x10) == 0) && (*(s32 *)(arg0 + 0x4E18) != 0xD)) {
            if ((isButtonJustPressed(0, 0x1000) != 0) || ((isButtonJustPressed(0, 0x8000) != 0) && (*(u8 *)(arg0 + 0x4E38) != 0))) {
                *(u8 *)(arg0 + 0x8DE) = 0;
                *(u8 *)(arg0 + 0x4E38) = (*(u8 *)(arg0 + 0x4E38) != 0) == 0;
            } else {
                var_v0 = (sGameMode[0] == 0xC) ? 1 : 0;
                if ((var_v0 != 0) && ((isButtonJustPressed(1, 0x1000) != 0) || ((isButtonJustPressed(1, 0x8000) != 0) && (*(u8 *)(arg0 + 0x4E38) != 0)))) {
                    *(u8 *)(arg0 + 0x8DE) = 1;
                    *(u8 *)(arg0 + 0x4E38) = (*(u8 *)(arg0 + 0x4E38) != 0) == 0;
                }
            }
        }
        if ((*(u8 *)(arg0 + 0x4E38) != 0) && (D_80325E74[0] == 0)) {
      W8 sp58;
            D_80325E74[0] = 1;
            sp58 = *(W8 *)D_80325E78;
            updateMusicVolume(arg0 + 0x6B8, (f32)((f64)((f32 *)sp58.w)[sTuningIndex[0]] * D_80340D48[0]));
            resetSelectorBank(arg0 + 0x8F4);
            initSelectorTable(arg0, arg0 + 0x8F4);
            setSelectorParams(2, *(u8 *)(arg0 + 0x8DE), 1, 0, 1);
            func_802333A0(0);
            playMenuClickSound(arg0);
            stopAllPortRumble();
        }
        if ((*(u8 *)(arg0 + 0x4E38) == 0) && (D_80325E74[0] != 0)) {
      W8 sp3C;
            D_80325E74[0] = 0;
            sp3C = *(W8 *)D_80325E94;
            { f32 fv; fv = ((f32 *)sp3C.w)[sTuningIndex[0]]; updateMusicVolume(arg0 + 0x6B8, fv); }
            temp_v0 = *(u8 *)(arg0 + 0x8DD);
            if (temp_v0 == 1) {
                if (sGameMode[0] == 0xC) {
                    setChanRecordState(0, 0);
                    setChanRecordState(1, 0);
                    setEmitterActive(arg0 + 0x6368, 0);
                }
                math_mtx4Identity(sp80);
                updateEmitterSlots(arg0 + 0x8F4);
                updateAudioListener(arg0 + 0x8F4, 0, sp80);
                temp_v1 = *(void **)(arg0 + 0x65FC);
                { void *__fence_temp_v1; do { __fence_temp_v1 = temp_v1; } while (0); temp_v0_2 = *(void **)((s8 *)__fence_temp_v1 + 0x6C); }
                ((void (*)(void *))(*(s32 *)((s8 *)temp_v0_2 + 0x54)))((s8 *)temp_v1 + *(s16 *)((s8 *)temp_v0_2 + 0x50));
                temp_v1_2 = *(void **)(arg0 + 0x65FC);
                if (temp_v1_2 != NULL) {
                    {  temp_v0_2 = *(void **)((s8 *)temp_v1_2 + 0x6C);
                    ((void (*)(void *, s32))(*(s32 *)((s8 *)temp_v0_2 + 0xC)))((s8 *)temp_v1_2 + *(s16 *)((s8 *)temp_v0_2 + 8), 3); }
                }
                stopAllPortRumble();
                *(void **)(arg0 + 0x65FC) = NULL;
                clearObjectLists(arg0);
                if (*(u8 *)((s8 *)gSlotBase[0] + 0x8F0) != 0) {
                    debugPrintf(D_80325EB0, D_80325EF0);
                }
                debugPrintf(D_80325F10, D_80325F28);
                resetGameMemory();
                loadLevelDs(0x14);
                getObjectSlot(gSlotBase[0], 1);
                if ((sGameMode[0] != 0xC) && (sGameMode[0] != 0xE) && (sGameMode[0] != 0xD)) {
                    D_80348B99[0] = gCoinCount[0];
                    setCraftSelectCodeFromKey(getObjModelId(arg0));
                }
                func_8030BFA0(0);
                *(s32 *)(arg0 + 0x32A4) = 2;
                setupStageViewport(arg0);
                initMenuState(arg0 + 0x32BC, arg0, arg0 + 0x3350, arg0 + 0x340C);
                *(u8 *)(arg0 + 0x3343) = 1;
                updateControllerChannels();
            }
            func_802CFEC0(0);
            playMenuClickSound(arg0);
            func_802333A0(1);
        }
        if (*(u8 *)(arg0 + 0x4E38) != 0) {
            updateControllerChannels();
            *(u8 *)(arg0 + 0x8DD) = updateSelectorChannel(*(u8 *)(arg0 + 0x8DE));
        }
    }
}
