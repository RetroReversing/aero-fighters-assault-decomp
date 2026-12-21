extern u8 sGameMode;

/* Returns 1 when the current game mode is below 0xF, else 0. The argument is unused. */
s32 isGameModeBelow15(s32 unused)
{
    s32 ret;
    if ((s32)sGameMode < 0xF) {
        ret = 1;
    } else {
        ret = 0;
    }
    return (char)ret;
}
