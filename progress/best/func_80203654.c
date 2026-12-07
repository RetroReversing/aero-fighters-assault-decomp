s32 alSndpGetState();
s32 alSndpSetVol();
s32 alSndpStop();
s32 func_802011D0();
void fault_assert(s32 arg0, s32 arg1, s32 arg2);
void func_80234E90(void *arg0, s16 arg1, s32 arg2);
extern void *D_8024E5B4;
extern char D_80252558[];
extern char D_8025258C[];
extern s16 *D_8025B988;
extern char D_80252584[];
extern char D_8025256C[];
void func_80203654(s32 arg0)
{
  s32 temp_a2;
  u8 *p;
  p = &arg0;
  temp_a2 = arg0 & 0xFF;
  if (temp_a2 < 0x10)
  {
    arg0 = temp_a2;
    func_802011D0(D_80252558, temp_a2);
    func_80234E90(D_8024E5B4, D_8025B988[arg0], arg0);
    if (*((s32 *) ((char *) D_8024E5B4 + 0x3C)) == -1)
    {
      fault_assert(D_8025256C, D_80252584, 0x469);
    }
    if (alSndpGetState(D_8024E5B4) == 1)
    {
      alSndpSetVol(D_8024E5B4, 0);
    }
    alSndpStop(D_8024E5B4);
    return;
  }
  func_802011D0(D_8025258C);
}
