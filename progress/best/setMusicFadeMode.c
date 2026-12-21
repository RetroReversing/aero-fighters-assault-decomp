void loadMusicSequence(u8);
void restartMusicSequence(void);
void stopMusicSequence(void);

s32 setMusicFadeMode(void *arg0, s32 arg1, s32 arg2, u8 arg3) {
  u8 temp;
    switch (arg3 & 0xFF) {
    case 0:
        temp = *(u8 *)((s8 *)arg0 + 0x10);
        if (temp != 0) {
            stopMusicSequence();
        }
        *(u8 *)((s8 *)arg0 + 0x10) = 1;
        *(f32 *)((s8 *)arg0 + 0xC) = 0.0f;
        loadMusicSequence(*(u8 *)((s8 *)arg0 + 4));
        restartMusicSequence();
        break;
    case 1:
        if (*(u8 *)((s8 *)arg0 + 0x10) != 0) {
            stopMusicSequence();
            *(u8 *)((s8 *)arg0 + 0x10) = 0;
            *(f32 *)((s8 *)arg0 + 0xC) = 0.0f;
            *(f32 *)((s8 *)arg0 + 0x8) = 0.0f;
        }
        break;
    case 3:
        *(f32 *)((s8 *)arg0 + 0xC) = 0.5f;
        if (*(u8 *)((s8 *)arg0 + 0x10) == 0) {
            *(f32 *)((s8 *)arg0 + 0x8) = 0.0f;
            loadMusicSequence(*(u8 *)((s8 *)arg0 + 4));
            restartMusicSequence();
            *(u8 *)((s8 *)arg0 + 0x10) = 1;
        }
        break;
    case 2:
        *(f32 *)((s8 *)arg0 + 0xC) = -0.5f;
        break;
    case 4:
        break;
    }
    return 1;
}
