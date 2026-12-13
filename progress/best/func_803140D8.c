s32 func_80302900(s32);
s32 func_80302908(s32, s32, s32, s32);
s32 func_803029FC(s32);

void func_803140D8(void *arg0, s32 arg1)
{
  s32 *__repair_home0 = (s32 *)&arg0;
  s32 *__repair_home1 = &arg1;
  s32 sp1C;
  s32 sp18[2];
  sp18[0] = 0;

  sp1C = arg1 & 0xFF;
  if (sp1C == 1)
  {
    func_80302900(*(s32 *)((s8 *)arg0 + 0x14) + 0x8F4);
    func_80302908(*(s32 *)((s8 *)arg0 + 0x14) + 0x8F4, 0x87, 0x3D4CCCCD, 0x3F800000);
    func_803029FC(*(s32 *)((s8 *)arg0 + 0x14) + 0x8F4);
  }
}
