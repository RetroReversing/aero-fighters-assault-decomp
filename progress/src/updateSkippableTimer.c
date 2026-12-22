s32 isButtonJustPressed(s32, s32);
s32 getSubObjState(void *, void *);
s32 setSlotFieldValue(void *, void *, s32);
s32 setObjFloat20(s32, f32);
extern u8 sGameMode;

/* Runs an owner's timed wait: a button press ends it early outside game modes 7 and 0xC, and the owner's state and timer are updated each frame. */ void updateSkippableTimer(u8 *owner) {
    s32 gameMode;
    s32 handle;

    if (*(f32 *)(owner + 0x32A8) < *(f32 *)(owner + 0x32B4)) {
        gameMode = sGameMode;
        if (gameMode == 0xC) {
            *(f32 *)(owner + 0x32B4) = 1.0f;
        }
        handle = gameMode;
        if (((isButtonJustPressed(0, 0x1000) != 0) || (isButtonJustPressed(0, 0x8000) != 0) || (isButtonJustPressed(0, 0x800) != 0) || (isButtonJustPressed(0, 0x400) != 0) || (isButtonJustPressed(0, 0x100) != 0) || (isButtonJustPressed(0, 0x200) != 0)) && (handle != 7) && (handle != 0xC)) {
            *(f32 *)(owner + 0x32B4) = 0.0f;
            setSlotFieldValue(owner, owner + 0x365C, 5);
        }
        setSlotFieldValue(owner, owner + 0x365C, 0);
        handle = *(s32 *)(owner + 0x65FC);
        if (handle != 0) {
            setObjFloat20(handle, *(f32 *)(owner + 0x32B4) - *(f32 *)(owner + 0x32A8));
        }
    } else {
        if (getSubObjState(owner, owner + 0x365C) == 0) {
            setSlotFieldValue(owner, owner + 0x365C, 5);
        }
    }
}
