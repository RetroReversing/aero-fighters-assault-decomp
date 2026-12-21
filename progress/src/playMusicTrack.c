s32 stopMusicSequence();
u8 func_8030361C();
void updateMusicVolume(s32 *a0, f32 a1);
void setMusicFadeMode(s32 *a0, f32 a1, f32 a2, s32 a3);
extern char sMusicTrackTable[];
extern s32 gCurrentMusicTrack;
u8 playMusicTrack(s32 *arg0, s32 arg1, s32 arg2)
{
  u8 temp;
  int *h2 = &arg2;
  *arg0 = arg1;
  if (arg1 == 0x1E)
  {
    stopMusicSequence(arg0, arg1);
    updateMusicVolume(arg0, 0.0f);
    setMusicFadeMode(arg0, 0.0f, 0.0f, 1);
    return 1;
  }
  if (arg1 >= 0x1F)
  {
    stopMusicSequence();
    updateMusicVolume(arg0, 0.0f);
    setMusicFadeMode(arg0, 0.0f, 0.0f, 1);
    return 2;
  }
  updateMusicVolume(arg0, *(f32 *)h2);
  temp = func_8030361C(arg0, sMusicTrackTable[arg1 * 12], arg1);
  if (temp != 0)
  {
    gCurrentMusicTrack = *arg0;
    setMusicFadeMode(arg0, 0.0f, 0.0f, 0);
    updateMusicVolume(arg0, *(f32 *)h2);
  }
  return temp;
}
