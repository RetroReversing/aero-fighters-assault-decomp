s32 readStreamBytes(u16 *, s32 *, s32);
void *uvMemAlloc(s32, s32);
void *func_802271C4(s32 arg0)
{
  void *temp_s2;
  u16 i;
  u16 sp30;
  readStreamBytes(&sp30, &arg0, 2);
  temp_s2 = uvMemAlloc(0xC, 4);
  *((s32 **) (((char *) temp_s2) + 4)) = uvMemAlloc(sp30 * 2, 4);
  *((s32 **) (((char *) temp_s2) + 8)) = uvMemAlloc(sp30 * 2, 4);
  i = 0;
  if (sp30 > 0)
  {
    do
    {
      readStreamBytes((u16 *)(*((s32 **) (((char *) temp_s2) + 4))) + i, &arg0, 2);
      readStreamBytes((u16 *)(*((s32 **) (((char *) temp_s2) + 8))) + i, &arg0, 2);
      i++;
    }
    while (i < sp30);
  }
  *((u16 *) (((char *) temp_s2) + 0)) = sp30;
  return temp_s2;
}
