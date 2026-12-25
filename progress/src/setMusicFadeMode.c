void loadMusicSequence(u8);
void restartMusicSequence(void);
void stopMusicSequence(void);

/* Sets the music fade mode: 0 restarts the current track from silence, 1 stops it, 3 fades in (restarting if stopped), 2 fades out. Returns 1. */ s32 setMusicFadeMode(void *music, s32 unused1, s32 unused2, u8 mode) {
    switch (mode) {
    case 0:
        if (*(u8 *)((s8 *)music + 0x10) != 0) {
            stopMusicSequence();
        }
        *(u8 *)((s8 *)music + 0x10) = 1;
        *(f32 *)((s8 *)music + 0xC) = 0.0f;
        loadMusicSequence(*(u8 *)((s8 *)music + 4));
        restartMusicSequence();
        break;
    case 1:
        if (*(u8 *)((s8 *)music + 0x10) != 0) {
            stopMusicSequence();
            *(u8 *)((s8 *)music + 0x10) = 0;
            *(f32 *)((s8 *)music + 0xC) = 0.0f;
            *(f32 *)((s8 *)music + 0x8) = 0.0f;
        }
        break;
    case 3:
        *(f32 *)((s8 *)music + 0xC) = 0.5f;
        if (*(u8 *)((s8 *)music + 0x10) == 0) {
            *(f32 *)((s8 *)music + 0x8) = 0.0f;
            loadMusicSequence(*(u8 *)((s8 *)music + 4));
            restartMusicSequence();
            *(u8 *)((s8 *)music + 0x10) = 1;
        }
        break;
    case 2:
        *(f32 *)((s8 *)music + 0xC) = -0.5f;
        break;
    }
    return 1;
}
