#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 setSubSlotState(s32, s32);
s32 func_802F9668(s32, s32);
s32 processScriptById(s32, s32);
extern u8 sGameMode;

/* For game modes 24 and 15, loads the matching stream (IDs 9 or 7) into the stage slots, then sets the stage state at +0x78 to 2. */ void func_8028FB04(s32 *stagePtr) {
    if (sGameMode == 24) {
        goto blockA;
    }
    if (sGameMode != 15) {
        goto end;
    }
    goto blockB;
blockA:
    func_802F9668(*stagePtr + 0x10, 9);
    processScriptById(*stagePtr + 0x10, 9);
    goto end;
blockB:
    func_802F9668(*stagePtr + 0x10, 7);
    processScriptById(*stagePtr + 0x10, 7);
end:
    setSubSlotState(*stagePtr + 0x78, 2);
}
