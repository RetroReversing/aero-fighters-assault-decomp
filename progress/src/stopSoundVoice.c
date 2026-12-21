s32 alSndpGetState(void *);
void alSndpSetVol(void *, s16);
void alSndpStop(void *);
void debugPrint(char *, ...);
void faultAssert(char *, char *, s32);
void setSfxPlayerIndex(void *, s16);

extern void *gSfxPlayer;
extern char sDebugStoppingVoiceFmt[];
extern char sDebugInvalidVoiceFmt[];
extern s16 *gSfxSndHandles;
extern char sFileNameAobjC8[];
extern char sAssertSndpTargetNotMinusOne2[];

/* Stops one of the 16 sound-effect voices: logs it, stops its sndp handle, and silences the voice's volume first if it is playing. Logs an error for an invalid voice index. */ void stopSoundVoice(u8 voice) {
    if (voice < 0x10) {
        debugPrint(sDebugStoppingVoiceFmt, voice);
        setSfxPlayerIndex(gSfxPlayer, gSfxSndHandles[voice]);
        if (*(s32 *)((u8 *)gSfxPlayer + 0x3C) == -1) {
            faultAssert(sAssertSndpTargetNotMinusOne2, sFileNameAobjC8, 0x469);
        }
        if (alSndpGetState(gSfxPlayer) == 1) {
            alSndpSetVol(gSfxPlayer, 0);
        }
        alSndpStop(gSfxPlayer);
        return;
    }
    debugPrint(sDebugInvalidVoiceFmt, voice);
}
