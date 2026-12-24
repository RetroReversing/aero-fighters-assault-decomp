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
void updateActiveEmitters(void) {
    s32 i;
    s32 j;

    debugPrint(sFmtUvPlayVoicesBusy, gActiveEmitterCount);
    for (i = 0; i < gActiveEmitterCount; i++) {
        debugPrint(sFmtPlayingObject, gActiveEmitterIds[i]);
        dumpEmitterDebug(gActiveEmitterIds[i]);
        if (gEmitterPool[gActiveEmitterIds[i]].state == 0) {
            j = 0;
 while (gVoiceSlotEmitterMap[j] != 0xFF && j != 0xF) { j++; }
            debugPrint(sFmtObjectGettingNewVoice, gActiveEmitterIds[i], gVoiceSlotEmitterMap[j], j);
            gVoiceSlotEmitterMap[j] = gActiveEmitterIds[i];
            gEmitterPool[gActiveEmitterIds[i]].voiceIdx = j;
            startEmitterVoice(gActiveEmitterIds[i]);
        }
        if (gEmitterPool[gActiveEmitterIds[i]].state == 1) {
            startEmitterVoice(gActiveEmitterIds[i]);
        }
        if (gEmitterPool[gActiveEmitterIds[i]].state == 2) {
            debugPrint(sFmtCheckingObjectPlaying, gActiveEmitterIds[i]);
            setSfxPlayerIndex(gSfxPlayer, gSfxSndHandles[gEmitterPool[gActiveEmitterIds[i]].voiceIdx]);
            if (*(s32 *) (gSfxPlayer + 0x3C) == -1) {
                faultAssert(sAssertSndpTargetExpr, sFileNameAobjC, 0x411);
            }
            if (alSndpGetState(gSfxPlayer) == 1) {
                debugPrint(sFmtObjectIsPlaying, gActiveEmitterIds[i]);
                gEmitterPool[gActiveEmitterIds[i]].state = 8;
                gEmitterPool[gActiveEmitterIds[i]].unkB0 = 0;
            }
        }
        if (gEmitterPool[gActiveEmitterIds[i]].state == 8) {
            applyEmitterVoice(gActiveEmitterIds[i]);
        }
    }
}
