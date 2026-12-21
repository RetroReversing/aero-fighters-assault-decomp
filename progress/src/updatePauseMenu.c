extern "C" {
extern u8 sGameMode;
extern u8 D_80325E74;
extern f32 D_80325E78[];
extern f32 D_80325E94[];
extern u8 sMusicVolumeLevel;
extern void *gSlotBase;
extern u8 D_80325EB0[], D_80325EF0[], D_80325F10[], D_80325F28[];
extern u8 gCoinCount, D_80348B99;

void setChanRecordState(s32, s32);
s32 isButtonJustPressed(s32, s32);
s32 updateControllerChannels(void);
void stopAllPortRumble(void);
void resetGameMemory(void);
void loadLevelDs(s32);
void func_802333A0(u8);
void playMenuClickSound(void *);
void clearObjectLists(void *);
void setSelectorParams(s32, u8, s32, s32, s32);
void func_802CFEC0(s32);
u8 updateSelectorChannel(u8);
s32 anyScriptTrackActive(void *);
u8 initSelectorTable(void *);
void updateAudioListener(void *, s32, void *);
void updateEmitterSlots(void *);
void resetSelectorBank(void *);
void updateMusicVolume(void *, f32);
void func_8030BFA0(s32);
void setCraftSelectCodeFromKey(s32);
s32 getObjModelId(void *);
s32 getObjectSlot(void *, s32);
void setupStageViewport(void *);
void initMenuState(void *, void *, void *, void *);
void setEmitterActive(void *, s32);
void math_mtx4Identity(void *);
void debugPrintf(void *, void *);
void func_802A72E4(u8 *arg0);
}

class Obj65FC {
public:
    u8 pad[0x6C];
    virtual ~Obj65FC();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
};

typedef struct { s32 w[7]; } W8;

static inline f32 getMusicVol1(void) {
    W8 t = *(W8 *)D_80325E78;
    return ((f32 *)t.w)[sMusicVolumeLevel];
}

static inline f32 getMusicVol2(void) {
    W8 t = *(W8 *)D_80325E94;
    return ((f32 *)t.w)[sMusicVolumeLevel];
}

/* Per-frame pause menu logic: toggles pause on Start (either controller), manages music volume and selector input, and handles the quit-to-menu reset. */
void updatePauseMenu(u8 *game) {
    f32 listenerMtx[16];
    s32 twoPlayerMode;

    if ((*(u8 *)(game + 0x3343) == 0) && (*(u8 *)(game + 0x35E0) == 0)) {
        if ((anyScriptTrackActive(game + 0x10) == 0) && (*(s32 *)(game + 0x4E18) != 0xD)) {
            if ((isButtonJustPressed(0, 0x1000) != 0) || ((isButtonJustPressed(0, 0x8000) != 0) && (*(u8 *)(game + 0x4E38) != 0))) {
                *(u8 *)(game + 0x8DE) = 0;
                *(u8 *)(game + 0x4E38) = (*(u8 *)(game + 0x4E38) != 0) == 0;
            } else {
                twoPlayerMode = (sGameMode == 0xC) ? 1 : 0;
                if ((twoPlayerMode != 0) && ((isButtonJustPressed(1, 0x1000) != 0) || ((isButtonJustPressed(1, 0x8000) != 0) && (*(u8 *)(game + 0x4E38) != 0)))) {
                    *(u8 *)(game + 0x8DE) = 1;
                    *(u8 *)(game + 0x4E38) = (*(u8 *)(game + 0x4E38) != 0) == 0;
                }
            }
        }
        if ((*(u8 *)(game + 0x4E38) != 0) && (D_80325E74 == 0)) {
            D_80325E74 = 1;
            updateMusicVolume(game + 0x6B8, getMusicVol1() * 0.35);
            resetSelectorBank(game + 0x8F4);
            initSelectorTable(game + 0x8F4);
            setSelectorParams(2, *(u8 *)(game + 0x8DE), 1, 0, 1);
            func_802333A0(0);
            playMenuClickSound(game);
            stopAllPortRumble();
        }
        if ((*(u8 *)(game + 0x4E38) == 0) && (D_80325E74 != 0)) {
            D_80325E74 = 0;
            updateMusicVolume(game + 0x6B8, getMusicVol2());
            switch (*(u8 *)(game + 0x8DD)) {
                case 0:
                    break;
                case 1: {
                    u8 *audio;
                    void *slot;
                    s32 modelId;
                    if (sGameMode == 0xC) {
                        setChanRecordState(0, 0);
                        setChanRecordState(1, 0);
                        setEmitterActive(game + 0x6368, 0);
                    }
                    math_mtx4Identity(listenerMtx);
                    audio = game + 0x8F4;
                    updateEmitterSlots(audio);
                    updateAudioListener(audio, 0, listenerMtx);
                    (*(Obj65FC **)(game + 0x65FC))->v10();
                    delete (*(Obj65FC **)(game + 0x65FC));
                    stopAllPortRumble();
                    *(void **)(game + 0x65FC) = NULL;
                    clearObjectLists(game);
                    if (*(u8 *)((s8 *)gSlotBase + 0x8F0) != 0) {
                        debugPrintf(D_80325EB0, D_80325EF0);
                    }
                    debugPrintf(D_80325F10, D_80325F28);
                    resetGameMemory();
                    loadLevelDs(0x14);
                    slot = gSlotBase;
                    getObjectSlot(slot, 1);
                    if ((sGameMode != 0xC) && (sGameMode != 0xE) && (sGameMode != 0xD)) {
                        D_80348B99 = gCoinCount;
                        modelId = getObjModelId(game);
                        setCraftSelectCodeFromKey(modelId);
                    }
                    func_8030BFA0(0);
                    *(s32 *)(game + 0x32A4) = 2;
                    setupStageViewport(game);
                    initMenuState(game + 0x32BC, game, game + 0x3350, game + 0x340C);
                    *(u8 *)(game + 0x3343) = 1;
                    updateControllerChannels();
                    break;
                }
            }
            func_802CFEC0(0);
            playMenuClickSound(game);
            func_802333A0(1);
        }
        if (*(u8 *)(game + 0x4E38) != 0) {
            updateControllerChannels();
            *(u8 *)(game + 0x8DD) = updateSelectorChannel(*(u8 *)(game + 0x8DE));
        }
    }
}
