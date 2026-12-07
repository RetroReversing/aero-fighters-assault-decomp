extern f32 D_8024E870;
extern f32 D_80253938;
extern void *D_80273B90;
void func_80220534(f32 arg0)
{
  void *p80273B90;
  s32 temp_a2;
  s32 temp_ft3;
  void *temp_v1;
  void *temp_v1_2;
  if (arg0 < 0.0f)
  {
      { long long phantom_wide = temp_a2; }
    arg0 = 0.0f;
  }
  else
    if (0.996f < arg0)
  {
    arg0 = 0.996f;
  }
  D_8024E870 = arg0;
  if (0.0f < arg0)
  {
    do {
        p80273B90 = D_80273B90;
        temp_v1 = p80273B90;
    } while (0);
    D_80273B90 = ((unsigned char *) temp_v1) + 8;
    *((s32 *) (((char *) temp_v1) + 0)) = 0xB7000000;
    *((s32 *) (((char *) temp_v1) + 4)) = 0x10000;
    p80273B90 = D_80273B90;
    temp_v1_2 = p80273B90;
    D_80273B90 = ((unsigned char *) temp_v1_2) + 8;
    *((s32 *) (((char *) temp_v1_2) + 0)) = 0xBC000008;
    temp_a2 = 0x3E8 - ((s32) (D_8024E870 * 1000.0f));
    *((s32 *) (((char *) temp_v1_2) + 4)) = (s32) (((((0x1F400 / temp_a2) & 0xFFFF) << 14) << 2) | ((0, (((s32) ((((s32) (D_8024E870 * 1000.0f)) * (-0x100)) + 0x1F400)) / temp_a2) & 0xFFFF)));
    return;
  }
  p80273B90 = D_80273B90;
  temp_v1_2 = p80273B90;
  D_80273B90 = ((unsigned char *) temp_v1_2) + 8;
  *((s32 *) (((char *) temp_v1_2) + 0)) = 0xB6000000; *((s32 *) (((char *) temp_v1_2) + 4)) = 0x10000;
}
