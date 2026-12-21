extern s32 gSlotBase;
extern u8 sMusicVolumeLevel;
extern s32 sMusicVolumeCurve[7];
void setMusicTrackField4(s32, u8);
void updateMusicVolume(s32, f32);

typedef struct { s32 w[7]; } Blk7;

/* Copies the object's music parameter (via its pointer at +0x4C) into the music track, then re-applies the track volume from the volume curve. */ void applyMusicTrackVolume(void *obj) {
    s16 musicParam;
    s32 trackAddr;
    f32 volume;
    f32 volCurve[7];

    musicParam = **(s16 **)((s8 *)obj + 0x4C);
    trackAddr = gSlotBase;
    setMusicTrackField4(trackAddr + 0x6B8, musicParam);
    trackAddr = gSlotBase;
    *(Blk7 *)volCurve = *(Blk7 *)sMusicVolumeCurve;
    volume = volCurve[sMusicVolumeLevel];
    updateMusicVolume(trackAddr + 0x6B8, volume);
}
