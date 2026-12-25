typedef struct {
    u8 pad0[0x88];
    s32 basePriority;
    u8 pad8C[0xC];
    s32 flags;
    u8 pad9C[4];
    s32 playState;
    s32 priorityBoost;
    u8 padA8[4];
    u8 padAC;
    u8 voiceSlot;
    u8 padAE[6];
} Emitter;
s32 alSndpGetState(void *);
void debugPrint(void *, ...);
void faultAssert(char *, char *, s32);
void initEmitterDefaults(Emitter *);
void removeEmitterFromPlaylist(u8);
void setSfxPlayerIndex(void *, s16);
void stopSoundVoice(u8);
extern s8 *gSfxPlayer;
extern s16 *gSfxSndHandles;
extern u8 gActiveEmitterIds[];
extern u8 gVoiceSlotEmitterMap[];
extern s32 gActiveEmitterCount;
extern Emitter *gEmitterPool;
extern char sAssertSndpTarget[];
extern char sAssertUsedEmitters[];
extern char sFileNameAobj[];
extern char sFileNameAobjCopy[];
extern char sFmtCheckDeleteOneshot[];
extern char sFmtFlushingLastItem[];
extern char sFmtInsertingInPlaylist[];
extern char sFmtInsertingObjectInPlaylist[];
extern char sFmtLoopIndex[];
extern char sFmtNewPriority[];
extern char sFmtObjectAlreadyHasVoice[];
extern char sFmtObjectExpunged[];
extern char sFmtObjectFirstInList[];
extern char sFmtObjectFlushed[];
extern char sFmtObjectHadVoice[];
extern char sFmtObjectHadVoiceAfterInsert[];
extern char sFmtObjectLastInList[];
extern char sFmtObjectLastInListHasVoice[];
extern char sFmtPriorityForObject[];
extern char sFmtUsedVoices[];
extern char sFmtUvUpdatePlayListDone[];
extern char sFmtUvUpdatePlayListDoneTail[];
extern char sFmtUvUpdatePlayListExit[];

/* Inserts an emitter into the active playlist, sorted by priority (highest first).
 * A finished one-shot is retired instead, and a full list drops its last entry.
 * Voice slot 0x11 means the emitter has no voice assigned. */
void insertEmitterInPlaylist(u8 emitIndex) {
    Emitter *emitter;
    s32 pos;
    s32 priority;
    s32 inserted;
    s32 otherPriority;
    s32 shift;

    emitter = &gEmitterPool[emitIndex];
    inserted = 0;
    if (!(gActiveEmitterCount < 0x11)) {
        faultAssert(sAssertUsedEmitters, sFileNameAobj, 0x353);
    }
    debugPrint(sFmtInsertingObjectInPlaylist, emitIndex);
    if ((emitter->flags & 0x10) && emitter->playState == 8) {
        debugPrint(sFmtCheckDeleteOneshot, emitIndex);
        setSfxPlayerIndex(gSfxPlayer, gSfxSndHandles[gEmitterPool[emitIndex].voiceSlot]);
        if (*(s32 *) (gSfxPlayer + 0x3C) == -1) {
            faultAssert(sAssertSndpTarget, sFileNameAobjCopy, 0x361);
        }
        if (alSndpGetState(gSfxPlayer) == 0) {
            stopSoundVoice(emitter->voiceSlot);
            emitter->voiceSlot = 0x11;
            emitter->playState = 0;
            if (emitter->flags & 0x20) {
                debugPrint(sFmtObjectExpunged, emitIndex);
                initEmitterDefaults(emitter);
            }
            return;
        }
    }
    if (gActiveEmitterCount == 0) {
        debugPrint(sFmtObjectFirstInList, emitIndex);
        gActiveEmitterIds[0] = emitIndex;
        gActiveEmitterCount++;
        if (gEmitterPool[emitIndex].voiceSlot != 0x11) {
            debugPrint(sFmtObjectAlreadyHasVoice, emitIndex);
            gVoiceSlotEmitterMap[gEmitterPool[emitIndex].voiceSlot] = emitIndex;
        }
        debugPrint(sFmtUvUpdatePlayListDone, emitIndex);
        return;
    }
    priority = emitter->priorityBoost + emitter->basePriority;
    debugPrint(sFmtPriorityForObject, priority, emitIndex);
    for (pos = 0; pos < gActiveEmitterCount && !inserted; pos++) {
        debugPrint(sFmtLoopIndex, pos);
        otherPriority = gEmitterPool[gActiveEmitterIds[pos]].priorityBoost + gEmitterPool[gActiveEmitterIds[pos]].basePriority;
        debugPrint(sFmtNewPriority, otherPriority);
        if (priority >= otherPriority) {
            debugPrint(sFmtInsertingInPlaylist);
            inserted = 1;
            if (gActiveEmitterCount == 0x10) {
                debugPrint(sFmtFlushingLastItem, gActiveEmitterIds[gActiveEmitterCount - 1]);
                if (gEmitterPool[gActiveEmitterIds[gActiveEmitterCount - 1]].voiceSlot != 0x11) {
                    gVoiceSlotEmitterMap[gEmitterPool[gActiveEmitterIds[gActiveEmitterCount - 1]].voiceSlot] = 0xFF;
                    debugPrint(sFmtObjectHadVoice, emitIndex);
                }
                removeEmitterFromPlaylist(gActiveEmitterIds[gActiveEmitterCount - 1]);
            }
            for (shift = gActiveEmitterCount; shift > pos; shift--) {
                gActiveEmitterIds[shift] = gActiveEmitterIds[shift - 1];
            }
            gActiveEmitterIds[pos] = emitIndex;
            if (gEmitterPool[emitIndex].voiceSlot != 0x11) {
                gVoiceSlotEmitterMap[gEmitterPool[emitIndex].voiceSlot] = emitIndex;
                debugPrint(sFmtObjectHadVoiceAfterInsert, emitIndex);
            }
        }
    }
    if (!inserted && pos == 0x10) {
        debugPrint(sFmtObjectFlushed, emitIndex);
        if (gEmitterPool[emitIndex].voiceSlot != 0x11) {
            gVoiceSlotEmitterMap[gEmitterPool[emitIndex].voiceSlot] = 0xFF;
        }
        removeEmitterFromPlaylist(emitIndex);
        return;
    }
    if (!inserted && pos == gActiveEmitterCount) {
        debugPrint(sFmtObjectLastInList, emitIndex);
        gActiveEmitterIds[pos] = emitIndex;
        gActiveEmitterCount++;
        if (gEmitterPool[emitIndex].voiceSlot != 0x11) {
            debugPrint(sFmtObjectLastInListHasVoice, emitIndex);
            gVoiceSlotEmitterMap[gEmitterPool[emitIndex].voiceSlot] = emitIndex;
        }
        debugPrint(sFmtUvUpdatePlayListDoneTail, emitIndex);
        return;
    }
    if (gActiveEmitterCount < 0x10) {
        gActiveEmitterCount++;
    }
    debugPrint(sFmtUsedVoices, gActiveEmitterCount);
    debugPrint(sFmtUvUpdatePlayListExit);
}
