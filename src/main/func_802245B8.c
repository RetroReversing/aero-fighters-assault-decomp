#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 allocStreamCursor();
s32 freeStreamCursor();
s32 readStreamChunk();
s32 copyStreamData();
extern char gPoolConfigBuffer[];
extern s32 gSysResource;
void func_802245B8(void)
{
  s32 var_v0;
  s32 temp_v0;
  s32 sp34;
  s32 sp30;
  temp_v0 = allocStreamCursor(gSysResource);
  var_v0 = readStreamChunk(temp_v0, &sp34, &sp30, 0);
  if (var_v0 != 0)
  {
    do
    {
      if (1)
      {
        if (var_v0 == 0x434F4D4D)
        {
          copyStreamData(gPoolConfigBuffer, sp30, 0x20);
        }
        var_v0 = readStreamChunk(temp_v0, &sp34, &sp30, 0);
      }
    }
    while (var_v0 != 0);
  }
  freeStreamCursor(temp_v0);
}


