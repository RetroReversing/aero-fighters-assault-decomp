s32 alSndpGetState();
s32 alSndpSetVol();
s32 alSndpStop();
s32 func_802011D0();
void fault_assert(s32 arg0, s32 arg1, s32 arg2);
void func_80234E90(void *arg0, s16 arg1);
extern void *gSfxPlayer;
extern char sDebugStoppingVoiceFmt[];
extern char sDebugInvalidVoiceFmt[];
extern s16 *gSfxSndHandles;
extern char sFileNameAobjC8[];
extern char sAssertSndpTargetNotMinusOne2[];
void func_80203654(s32 arg0)
{
  s32 temp_a2;
  u8 *p;
  p = (u8 *) &arg0 + 3;
  temp_a2 = arg0 & 0xFF;
  if (temp_a2 < 0x10)
  {
    do { *p = temp_a2; func_802011D0(sDebugStoppingVoiceFmt, temp_a2); } while (0);
    func_80234E90(gSfxPlayer, gSfxSndHandles[*p]);
    if (*((s32 *) ((char *) gSfxPlayer + 0x3C)) == -1)
    {
      fault_assert(sAssertSndpTargetNotMinusOne2, sFileNameAobjC8, 0x469);
    }
    if (alSndpGetState(gSfxPlayer) == 1)
    {
      alSndpSetVol(gSfxPlayer, 0);
    }
    alSndpStop(gSfxPlayer);
    return;
  }
  func_802011D0(sDebugInvalidVoiceFmt);
}
