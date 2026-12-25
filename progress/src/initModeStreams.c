s32 setSubSlotState(s32, s32);
s32 loadScriptIntoList(s32, s32);
s32 processScriptById(s32, s32);
extern u8 sGameMode;

/* For game modes 24 and 15, loads the matching stream (IDs 9 or 7) into the stage slots, then sets the stage state at +0x78 to 2. */ void initModeStreams(s32 *stagePtr) {
    if (sGameMode == 24) {
        goto blockA;
    }
    if (sGameMode != 15) {
        goto end;
    }
    goto blockB;
blockA:
    loadScriptIntoList(*stagePtr + 0x10, 9);
    processScriptById(*stagePtr + 0x10, 9);
    goto end;
blockB:
    loadScriptIntoList(*stagePtr + 0x10, 7);
    processScriptById(*stagePtr + 0x10, 7);
end:
    setSubSlotState(*stagePtr + 0x78, 2);
}
