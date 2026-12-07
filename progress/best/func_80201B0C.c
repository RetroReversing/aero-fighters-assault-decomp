s32 func_80231C9C(s32 *, s32 *, s32);
extern s32 D_80256DE4;
extern u16 D_80280BFA;
void func_80201B0C(u8 arg0, f32 arg1)
{
  u8 *home = &arg0;
  do { if (*home >= D_80280BFA)
  {
    func_80231C9C("emitId < AUD_NEMITTERS", "_aobj.c", 0x1B0);
  } } while (0);
  if (*home < D_80280BFA)
  {
    if (!(arg1 >= 0.0f))
    {
      func_80231C9C("fxmix >= 0.0f", "_aobj.c", 0x1B2);
    }
    if (!(arg1 <= 1.0f))
    {
      func_80231C9C("fxmix <= 1.0f", "_aobj.c", 0x1B3);
    }
    *((f32 *) ((char *) (D_80256DE4 + *home * 0xB4) + 0x7C)) = arg1;
  }
}
