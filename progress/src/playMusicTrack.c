s32 stopMusicSequence();
u8 setMusicTrackId();
void updateMusicVolume(s32 *a0, f32 a1);
void setMusicFadeMode(s32 *a0, f32 a1, f32 a2, s32 a3);
extern char sMusicTrackTable[];
extern s32 gCurrentMusicTrack;
/* Starts music track trackId (0x1E stops, 0x1F and up stop and return 2); returns nonzero if started */ u8 playMusicTrack(s32 *state, s32 trackId, s32 volume)
{
  u8 started;
  int *h2 = &volume;
  *state = trackId;
  if (trackId == 0x1E)
  {
    stopMusicSequence(state, trackId);
    updateMusicVolume(state, 0.0f);
    setMusicFadeMode(state, 0.0f, 0.0f, 1);
    return 1;
  }
  if (trackId >= 0x1F)
  {
    stopMusicSequence();
    updateMusicVolume(state, 0.0f);
    setMusicFadeMode(state, 0.0f, 0.0f, 1);
    return 2;
  }
  updateMusicVolume(state, *(f32 *)h2);
  started = setMusicTrackId(state, sMusicTrackTable[trackId * 12], trackId);
  if (started != 0)
  {
    gCurrentMusicTrack = *state;
    setMusicFadeMode(state, 0.0f, 0.0f, 0);
    updateMusicVolume(state, *(f32 *)h2);
  }
  return started;
}
