s32 __osViSwapContext();
s32 func_802481C0(s32 *, s32);
extern s32 D_80000300;
extern s32 D_80251710;
extern s32 *D_80251770;
extern void *D_80251774;
extern s32 D_80251778;
extern s32 D_80251A80;
extern s32 D_80251AD0;
extern s32 D_80251B20;
extern s32 D_A4400000;
extern unsigned int D_A4400010;
void func_802420E0(void)
{
  s32 *__base_D_80251710;
  void **__base_D_80251774;
  s32 *__base_D_80000300;
  __base_D_80251710 = &D_80251710;
  func_802481C0(__base_D_80251710, 0x60);
  D_80251770 = __base_D_80251710;
  __base_D_80251774 = &D_80251774;
  *__base_D_80251774 = __base_D_80251710 + 0x30;
  *((s16 *) (((char *) D_80251770) + 2)) = 1;
  *((s16 *) (((char *) __base_D_80251710) + 0x32)) = 1;
  __base_D_80000300 = &D_80000300;
  if ((*__base_D_80000300) == 0)
  {
    *((s32 **) (((char *) (*__base_D_80251774)) + 8)) = &D_80251A80;
    D_80251778 = 0x02F5B2D2;
  }
  else
    if (((*__base_D_80000300) & 0xFFu) == 2)
  {
    *((s32 **) (((char *) (*__base_D_80251774)) + 8)) = &D_80251AD0;
    D_80251778 = 0x02E6025C;
  }
  else
  {
    *((s32 **) (((char *) (*__base_D_80251774)) + 8)) = &D_80251B20;
    D_80251778 = 0x02E6D354;
  }
  *((s16 *) (((char *) (*__base_D_80251774)) + 0)) = 0x20;
  *((s32 *) (((char *) (*__base_D_80251774)) + 0xC)) = (s32) (*((s32 *) (((char *) (*((s32 **) (((char *) (*__base_D_80251774)) + 8)))) + 4)));
  if (((u32) D_A4400010) >= 0xBU)
  {
    do
    {
    }
    while (0xBU <= D_A4400010);
  }
  D_A4400000 = 0;
  __osViSwapContext();
}

