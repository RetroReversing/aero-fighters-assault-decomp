#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xA8]; s32 unkA8; u8 padAC[8]; } Emitter;
s32 func_802011D0();
s32 fault_assert();
extern u8 sFmtEmitterTriggered[];
extern Emitter *gEmitterPool;
extern u16 gNumEmitters;
void func_80201F14(u8 arg0)
{
  if (!(arg0 < gNumEmitters)) { fault_assert("emitId < AUD_NEMITTERS", "_aobj.c", 0x20D); }
  if (arg0 < gNumEmitters) {
    func_802011D0(sFmtEmitterTriggered, arg0);
    gEmitterPool[arg0].unkA8 = 0x10;
  }
}

