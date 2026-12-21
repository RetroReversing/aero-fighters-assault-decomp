s32 uvSprtGetId(void);
void clearSpriteSlot(s32);
void applySpriteProps(s32, s32, s32, s32, s32, s32, s32);
u8 playMusicTrack(s32, s32, f32);
extern s32 D_80326FE4;
extern s32 D_8032702C;
extern s32 D_80327074;
extern s32 D_803270F0;
extern s32 gCurrentMusicTrack;
extern u8 sMusicVolumeLevel;

typedef struct { s32 w[7]; } Blk7;

/* Resets the main menu state: frees its old sprite, allocates a new one, and restarts the menu music at the current volume level. */ void resetMainMenu(void *menu) {
    s32 oldSpriteId;
    f32 volumes[7];
    s32 newSpriteId;
    register f32 musicVolume;

    oldSpriteId = *(s32 *)((s8 *)menu + 0x14);
    *(s8 *)((s8 *)menu + 0x18) = 1;
    *(u8 *)((s8 *)menu + 0x19) = 6;
    *(s8 *)((s8 *)menu + 0x1B) = 1;
    *(s32 **)((s8 *)menu + 0x20) = &D_80326FE4;
    *(s32 **)((s8 *)menu + 0x28) = &D_8032702C;
    *(s32 **)((s8 *)menu + 0x2C) = &D_80327074;
    *(s8 *)((s8 *)menu + 0x30) = 0;
    *(u8 *)((s8 *)menu + 0x32) = *(u8 *)((s8 *)menu + 0x19) - 1;
    *(s8 *)((s8 *)menu + 0x34) = 1;
    if (oldSpriteId != -1) {
        clearSpriteSlot(oldSpriteId);
        *(s32 *)((s8 *)menu + 0x14) = -1;
    }
    newSpriteId = uvSprtGetId();
    *(s32 *)((s8 *)menu + 0x14) = newSpriteId;
    applySpriteProps(newSpriteId, 9, 9, 2, 0x10, 0xE0, 0);
    *(Blk7 *)volumes = *(Blk7 *)&D_803270F0;
    musicVolume = volumes[sMusicVolumeLevel];
    playMusicTrack(*(s32 *)((s8 *)menu + 0x8) + 0x6B8, 0, musicVolume);
    (*(u8 **)((s8 *)menu + 0x28))[4] = 7;
    gCurrentMusicTrack = 7;
    *(s32 *)((s8 *)menu + 0x8C) = 3;
    *(s32 *)((s8 *)menu + 0x90) = 3;
}
