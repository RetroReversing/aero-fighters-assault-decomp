void debugPrintf(void *, s16, void *);
void deactivateScriptSlot(s32);
extern u8 sDeactivatingScriptMsg[];

/* Looks up scriptId in the two-entry table at scripts (id at +8, slot handle at +0) and deactivates the matching script with a debug message. */ void deactivateScriptById(u8 *scripts, s16 scriptId) {
    s32 i;
    u8 *entry = scripts;
    for (i = 0; i != 2; i++, entry += 2) {
        if (scriptId == *(s16 *)(entry + 8)) {
            debugPrintf(sDeactivatingScriptMsg, scriptId, scripts);
            deactivateScriptSlot(*(s32 *)((u8 *)scripts + i * 4));
            return;
        }
    }
}
