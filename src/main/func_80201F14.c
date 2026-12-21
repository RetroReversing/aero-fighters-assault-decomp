#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xA8]; s32 unkA8; u8 padAC[8]; } Emitter;
s32 debugPrint();
s32 fault_assert();
extern u8 sFmtEmitterTriggered[];
extern Emitter *gEmitterPool;
extern u16 gNumEmitters;

/* Marks emitter emitId as triggered: checks the id is in range (asserting otherwise), logs it and sets the emitter's unkA8 field to 0x10. */
void func_80201F14(u8 emitId)
{
  if (!(emitId < gNumEmitters)) { fault_assert("emitId < AUD_NEMITTERS", "_aobj.c", 0x20D); }
  if (emitId < gNumEmitters) {
    debugPrint(sFmtEmitterTriggered, emitId);
    gEmitterPool[emitId].unkA8 = 0x10;
  }
}
