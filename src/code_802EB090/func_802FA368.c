#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void debugPrintf(void *, s16, void *);
void func_802F9214(s32);
extern u8 sDeactivatingScriptMsg[];

/* Looks up scriptId in the two-entry table at scripts (id at +8, slot handle at +0) and deactivates the matching script with a debug message. */ void func_802FA368(u8 *scripts, s16 scriptId) {
    s32 i;
    u8 *entry = scripts;
    for (i = 0; i != 2; i++, entry += 2) {
        if (scriptId == *(s16 *)(entry + 8)) {
            debugPrintf(sDeactivatingScriptMsg, scriptId, scripts);
            func_802F9214(*(s32 *)((u8 *)scripts + i * 4));
            return;
        }
    }
}

