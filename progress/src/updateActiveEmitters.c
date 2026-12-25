typedef struct {
    u8 pad[0x8C];
    u8 soundIdx;
    u8 pad2[0x13];
    s32 state;
    s32 unkA4;
    s32 unkA8;
    u8 unkAC;
    u8 voiceIdx;
    u8 pad3[2];
    s8 unkB0;
    u8 pad4[3];
} Emitter;
s32 alSndpGetState(void *);
void debugPrint(void *, ...);
void startEmitterVoice(u8);
void applyEmitterVoice(u8);
void dumpEmitterDebug(u8);
void faultAssert(char *, char *, s32);
void setSfxPlayerIndex(void *, s16);
extern s8 *gSfxPlayer;
extern char sFmtUvPlayVoicesBusy[];
extern char sFmtPlayingObject[];
extern char sFmtObjectGettingNewVoice[];
extern char sFmtCheckingObjectPlaying[];
extern char sFmtObjectIsPlaying[];
extern u8 gActiveEmitterIds[];
extern u8 gVoiceSlotEmitterMap[];
extern s32 gActiveEmitterCount;
extern Emitter *gEmitterPool;
extern s16 *gSfxSndHandles;
extern char sFileNameAobjC[];
extern char sAssertSndpTargetExpr[];
/* Steps every active emitter through its voice state machine: grabs a free voice slot for new emitters, restarts or applies their voice, and moves emitters whose sound has finished to the done state. */ void updateActiveEmitters(void) {
    s32 activeIdx;
    s32 voiceSlot;

    debugPrint(sFmtUvPlayVoicesBusy, gActiveEmitterCount);
    for (activeIdx = 0; activeIdx < gActiveEmitterCount; activeIdx++) {
        debugPrint(sFmtPlayingObject, gActiveEmitterIds[activeIdx]);
        dumpEmitterDebug(gActiveEmitterIds[activeIdx]);
        if (gEmitterPool[gActiveEmitterIds[activeIdx]].state == 0) {
            voiceSlot = 0;
 while (gVoiceSlotEmitterMap[voiceSlot] != 0xFF && voiceSlot != 0xF) { voiceSlot++; }
            debugPrint(sFmtObjectGettingNewVoice, gActiveEmitterIds[activeIdx], gVoiceSlotEmitterMap[voiceSlot], voiceSlot);
            gVoiceSlotEmitterMap[voiceSlot] = gActiveEmitterIds[activeIdx];
            gEmitterPool[gActiveEmitterIds[activeIdx]].voiceIdx = voiceSlot;
            startEmitterVoice(gActiveEmitterIds[activeIdx]);
        }
        if (gEmitterPool[gActiveEmitterIds[activeIdx]].state == 1) {
            startEmitterVoice(gActiveEmitterIds[activeIdx]);
        }
        if (gEmitterPool[gActiveEmitterIds[activeIdx]].state == 2) {
            debugPrint(sFmtCheckingObjectPlaying, gActiveEmitterIds[activeIdx]);
            setSfxPlayerIndex(gSfxPlayer, gSfxSndHandles[gEmitterPool[gActiveEmitterIds[activeIdx]].voiceIdx]);
            if (*(s32 *) (gSfxPlayer + 0x3C) == -1) {
                faultAssert(sAssertSndpTargetExpr, sFileNameAobjC, 0x411);
            }
            if (alSndpGetState(gSfxPlayer) == 1) {
                debugPrint(sFmtObjectIsPlaying, gActiveEmitterIds[activeIdx]);
                gEmitterPool[gActiveEmitterIds[activeIdx]].state = 8;
                gEmitterPool[gActiveEmitterIds[activeIdx]].unkB0 = 0;
            }
        }
        if (gEmitterPool[gActiveEmitterIds[activeIdx]].state == 8) {
            applyEmitterVoice(gActiveEmitterIds[activeIdx]);
        }
    }
}
