#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80231C9C(s32 *, s32 *, s32);
extern s32 gEmitterPool;
extern u16 gNumEmitters;
/* Sets an emitter's effects (reverb) mix level, which must be in the range 0.0 to 1.0; invalid ids or levels fault. */ void func_80201B0C(u8 emitId, f32 fxMix)
{
  s32 slot;
  do { slot = *(u8 *)((char *)&emitId); if (slot >= gNumEmitters)
  {
    func_80231C9C("emitId < AUD_NEMITTERS", "_aobj.c", 0x1B0);
  } } while (0);
  if (slot < gNumEmitters)
  {
    if (!(fxMix >= 0.0f))
    {
      func_80231C9C("fxmix >= 0.0f", "_aobj.c", 0x1B2);
    }
    if (!(fxMix <= 1.0f))
    {
      func_80231C9C("fxmix <= 1.0f", "_aobj.c", 0x1B3);
    }
    *((f32 *) ((char *) (gEmitterPool + *(u8 *)((char *)&emitId) * 0xB4) + 0x7C)) = fxMix;
  }
}
