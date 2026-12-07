#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern void *D_8024E710;
extern u8 *D_80273B90;
extern s32 D_80274348;

void func_802234A4(unsigned long arg0_in, s32 arg1)
{
  unsigned long arg0;
  s32 flag;
  
  s32 * p_own;
  s32 *temp2;
  arg0 = arg0_in;
  flag = D_80274348 & 0x01000000;
  if (arg1 != 0)
  {
    flag ^= 0x01000000;
  }
  if (arg0 == 0xFFF)
  {
    s32 temp;
    temp = D_80274348 & 0xFFF;
    if (temp == 0xFFF)
    {
      if (flag == 0)
      {
        return;
      }
    }
    p_own = (s32 *)D_80273B90;
    D_80273B90 += 8;
    p_own[0] = ((arg1 & 0xFF) << 16) | 0xBB000000;
    p_own[1] = 0;
    return;
  }
  if (arg1 != 0)
  {
s32 *p;

    p = (s32 *)D_80273B90;
    p[0] = ((p_own = *(s32 **)(*(s32 *)(((char *)(*(s32 *)((s8 *)D_8024E710 + 0x2C) + arg0 * 4))) + 4))[0] & 0xFF00FFFF) | ((arg1 & 0xFF) << 16);
    p[1] = p_own[1];
    D_80273B90 += 8;
    return;
  }
  if (flag != 0)
  {
s32 *p;

    temp2 = *(s32 **)(*(s32 *)(*(s32 *)((s8 *)D_8024E710 + 0x2C) + arg0 * 4) + 4);
    p_own = temp2;
    p = (s32 *)D_80273B90;
    p[0] = temp2[0] & 0xFF00FFFF;
    p[1] = p_own[1];
    D_80273B90 += 8;
  }
}
