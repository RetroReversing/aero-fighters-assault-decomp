void func_80222CBC(s32 arg0);
s32 func_80222E24();
s32 osVirtualToPhysical(s32);
extern u16 gActiveBufferIdx;
extern void *gDisplayListPtr;
extern s8 gDrawItemCount;
extern s8 gDrawItemCountB;
void func_80222F30(s32 arg0, s32 arg1)
{
  u8 sp1F;
  s32 *temp_a2;
  s32 *temp_a3;
  s32 temp_t4;
  s32 temp_v0;
  void *temp_a0;
    s8 *__base_D_80273BB0;

    __base_D_80273BB0 = &gDrawItemCount;
  func_80222CBC(arg0);
  if (arg1 != 0)
  {
    sp1F = 4;
    if (1)
    {
    }
    if (1)
    {
    }
    if (1)
    {
    }
    if (1)
    {
    }
    if (1)
    {
    }
  }
  else
  {
    sp1F = 0;
  }
  arg1 = osVirtualToPhysical(func_80222E24());
  temp_a0 = gDisplayListPtr;
  gDisplayListPtr = ((unsigned char *) temp_a0) + 8;
  *((s32 *) (((char *) temp_a0) + 0)) = (s32) ((((((sp1F << 1) << 8) << 5) << 2) | 0x01000000) | 0x40);
  *((s32 *) (((char *) temp_a0) + 4)) = arg1;
  temp_v0 = gActiveBufferIdx;
  temp_v0 *= 4;
  temp_a2 = temp_v0 + (__base_D_80273BB0);
  temp_a3 = temp_v0 + (&gDrawItemCountB);
  *temp_a2 += 1;
  *temp_a3 += 1;
}
