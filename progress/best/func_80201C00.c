s32 fault_assert(s32 *, s32 *, s32);
extern s32 D_80256DE4;
extern u16 D_80280BFA;
void func_80201C00(s32 arg0, s32 arg1)
{
    int arg1_flag;
  int *__repair_home0 = &arg0;
  s32 sp1C;
  s32 temp_v0;
  temp_v0 = D_80280BFA;
  if (((s32) ((u8)arg0)) >= ((s32) D_80280BFA))
  {
    sp1C = (s32) ((u8)arg0);
    fault_assert("emitId < AUD_NEMITTERS", "_aobj.c", 0x1C0);
  }
  if (((s32) ((u8)arg0)) < ((s32) D_80280BFA))
  {
    do { arg1_flag = arg1 < 0; } while (0);
    if (arg1_flag)
    {
      fault_assert("priority >= 0", "_aobj.c", 0x1C2);
    }
    do
    {
      if (arg1 >= 0x8000)
      {
        fault_assert("priority <= 32767", "_aobj.c", 0x1C3);
      }
      *((s32 *) (((char *) ((((u8)arg0) * 0xB4) + ((0, D_80256DE4)))) + 0x88)) = arg1;
    }
    while (0);
  }
}

