#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80231C9C(s32 *, s32 *, s32);
extern s32 gEmitterPool;
extern u16 gNumEmitters;
void func_80201B0C(u8 arg0, f32 arg1)
{
  s32 idx;
  do { idx = *(u8 *)((char *)&arg0); if (idx >= gNumEmitters)
  {
    func_80231C9C("emitId < AUD_NEMITTERS", "_aobj.c", 0x1B0);
  } } while (0);
  if (idx < gNumEmitters)
  {
    if (!(arg1 >= 0.0f))
    {
      func_80231C9C("fxmix >= 0.0f", "_aobj.c", 0x1B2);
    }
    if (!(arg1 <= 1.0f))
    {
      func_80231C9C("fxmix <= 1.0f", "_aobj.c", 0x1B3);
    }
    *((f32 *) ((char *) (gEmitterPool + *(u8 *)((char *)&arg0) * 0xB4) + 0x7C)) = arg1;
  }
}
