#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80220C44(void *);
extern s32 D_80274348;
void func_802233EC(s32 arg0)
{
  s32 temp;
  temp = arg0 | D_80274348;
  if (temp != D_80274348)
  {
    struct 
    {
      s32 a;
      s32 p1;
      u16 b;
      u16 p2;
      s32 c;
    } loc;
    loc.a = temp;
    loc.b = 0xFFFF;
    loc.c = 0;
    func_80220C44(&loc);
  }
}


