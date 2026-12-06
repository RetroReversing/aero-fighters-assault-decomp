extern void *D_8024E710;
extern u8 *D_80273B90;
extern s32 D_80274348;
void func_802234A4(unsigned long arg0, s32 arg1)
{
  s32 var_v0;
  void *temp_v0;
  void *temp_v0_2;
  u8 *temp_v1;
  var_v0 = D_80274348 & 0x01000000;
  if (arg1 != 0)
  {
    var_v0 ^= 0x01000000;
  }
  if (arg0 == 0xFFF)
  {
  s32 temp;
    temp = D_80274348 & 0xFFF;
    if (temp == 0xFFF)
    {
      if (var_v0 != 0)
      {
        temp_v1 = D_80273B90;
        {
          u8 *__fence_temp_v1;
          do
          {
            __fence_temp_v1 = temp_v1;
          }
          while (0);
          D_80273B90 = __fence_temp_v1 + 8;
        }
        *((s32 *) (((char *) temp_v1) + 0)) = (s32) (((arg1 & 0xFF) << 0x10) | 0xBB000000);
        *((s32 *) (((char *) temp_v1) + 4)) = 0;
        return;
      }
      return;
    }
    temp_v1 = D_80273B90;
    D_80273B90 = temp_v1 + 8;
    *((s32 *) (((char *) temp_v1) + 0)) = (s32) (((arg1 & 0xFF) << 0x10) | 0xBB000000);
    *((s32 *) (((char *) temp_v1) + 4)) = 0;
    return;
  }
  if (arg1 != 0)
  {
    temp_v0 = *((s32 **) (((char *) (*((s32 *) ((*((s32 *) (((char *) D_8024E710) + 0x2C))) + (arg0 * 4))))) + 4));
    *((s32 *) (((char *) D_80273B90) + 0)) = (s32) (((*((s32 *) (((char *) temp_v0) + 0))) & 0xFF00FFFF) | ((arg1 & 0xFF) << 0x10));
    *((s32 *) (((char *) D_80273B90) + 4)) = (s32) (*((s32 *) (((char *) temp_v0) + 4)));
    D_80273B90 += 8;
    return;
  }
  if (var_v0 != 0)
  {
    temp_v0_2 = *((s32 **) (((char *) (*((s32 *) ((*((s32 *) (((char *) D_8024E710) + 0x2C))) + (arg0 * 4))))) + 4));
    *((s32 *) (((char *) D_80273B90) + 0)) = (s32) ((*((s32 *) (((char *) temp_v0_2) + 0))) & 0xFF00FFFF);
    *((s32 *) (((char *) D_80273B90) + 4)) = (s32) (*((s32 *) (((char *) temp_v0_2) + 4)));
    D_80273B90 += 8;
  }
}

