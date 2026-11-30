s32 func_80231C9C(s32 *, s32 *, s32);
extern s32 D_80256DE4;
extern u16 D_80280BFA;
void func_80201B0C(s32 arg0, f32 arg1)
{
  char *__repair_addr;
  int *__repair_home0 = &arg0;
  s32 sp1C;
  s32 temp_v0;
  s32 temp;
  temp_v0 = D_80280BFA;
  if (((s32) ((((unsigned char) (*__repair_home0)) & 0xFF) & 0xFFFFFFFFFFFFFFFFu)) >= ((s32) D_80280BFA))
  {
    sp1C = (s32) ((*__repair_home0) & 0xFF);
    func_80231C9C("emitId < AUD_NEMITTERS", "_aobj.c", 0x1B0);
  }
  temp = (s32) ((*__repair_home0) & 0xFF);
  if (temp < ((s32) D_80280BFA))
  {
    if (!(arg1 >= 0.0f))
    {
      func_80231C9C("fxmix >= 0.0f", "_aobj.c", 0x1B2);
    }
    if (!(arg1 <= 1.0f))
    {
      func_80231C9C("fxmix <= 1.0f", "_aobj.c", 0x1B3);
    }
    __repair_addr = (char *) (D_80256DE4 + (((*__repair_home0) & 0xFF) * 0xB4));
    *((f32 *) (((char *) __repair_addr) + 0x7C)) = arg1;
  }
}

