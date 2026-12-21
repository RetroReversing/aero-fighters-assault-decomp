typedef struct {
    void (*fn)(void);
    s32 ctx;
} AudioCallbackEntry;

typedef struct {
    AudioCallbackEntry entries[4];
    s32 count;
} AudioCallbackSlot;

typedef struct {
    AudioCallbackEntry entries[10];
    s32 count;
} AudioCallbackList;

extern AudioCallbackSlot gAudioEventCallbackTable[30];
extern AudioCallbackList gAudioEventCallbackLists[5];
extern AudioCallbackEntry gCallbackEntryA;
extern AudioCallbackEntry gCallbackEntryB;
extern AudioCallbackEntry gCallbackEntryC;
extern void runAudioEventCallbacks(void);
extern void fireAudioEventCallbacks(void);
extern void fireAudioAnimEventCallbacks(void);

/* Clears the audio event callback tables, then registers the three built-in callbacks in the first slot of tables 0, 1 and 2. */ void initAudioEventCallbacks(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 30; i++) {
        for (j = 0; j < 4; j++) {
            gAudioEventCallbackTable[i].entries[j].fn = 0;
            gAudioEventCallbackTable[i].entries[j].ctx = 0;
        }
        gAudioEventCallbackTable[i].count = 0;
    }

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 10; j++) {
            gAudioEventCallbackLists[i].entries[j].fn = 0;
            gAudioEventCallbackLists[i].entries[j].ctx = 0;
            gAudioEventCallbackLists[i].count = 0;
        }
    }

    gCallbackEntryA.fn = runAudioEventCallbacks;
    gCallbackEntryA.ctx = 0;
    gAudioEventCallbackTable[0].entries[gAudioEventCallbackTable[0].count] = gCallbackEntryA;
    gAudioEventCallbackTable[0].count++;

    gCallbackEntryB.fn = fireAudioEventCallbacks;
    gCallbackEntryB.ctx = 0;
    gAudioEventCallbackTable[1].entries[gAudioEventCallbackTable[1].count] = gCallbackEntryB;
    gAudioEventCallbackTable[1].count++;

    gCallbackEntryC.fn = fireAudioAnimEventCallbacks;
    gCallbackEntryC.ctx = 0;
    gAudioEventCallbackTable[2].entries[gAudioEventCallbackTable[2].count] = gCallbackEntryC;
    gAudioEventCallbackTable[2].count++;
}
