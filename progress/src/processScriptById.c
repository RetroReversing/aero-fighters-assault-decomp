void debugPrintf(void *, s16, s16, void *);
void startTimerRecord(s32, s16, s16, void *);
extern u8 D_80328DCC[];

/* Finds the entry in a two-slot script list whose id matches scriptId and processes that script; logs a debug message when no slot matches. */ void processScriptById(u8 *scriptList, s16 scriptId) {
    s16 slot = -1;
    s32 i;
    u8 *entry;
    for (i = 0, entry = scriptList; i != 2; i++, entry += 2) {
        if (scriptId == *(s16 *)(entry + 8)) {
            slot = (s16)i;
            break;
        }
    }
    if (slot == -1) {
        debugPrintf(D_80328DCC, scriptId, slot, scriptList);
        return;
    }
    startTimerRecord(*(s32 *)((s8 *)scriptList + slot * 4), scriptId, slot, scriptList);
}
