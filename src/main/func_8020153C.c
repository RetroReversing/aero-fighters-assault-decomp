#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x8C]; u8 modelId; u8 pad8D[0x13]; s32 unkA0; u8 padA4[9]; u8 voiceId; u8 padAE[2]; u8 unkB0; u8 padB1[3]; } Emitter;
s32 debugPrint();
s32 stopSoundVoice();
s32 fault_assert();
extern char sMsgAssigningModelToEmitter[];
extern Emitter *gEmitterPool;
extern u16 gNumEmitters;
/* Assigns a model to an emitter slot. If the slot is not idle (unkA0 != 0x11), stops its voice and resets it first. */
void func_8020153C(u8 emitId, u8 modelId)
{
  debugPrint(sMsgAssigningModelToEmitter, modelId, emitId);
  if (!(emitId < gNumEmitters)) { fault_assert("emitId < AUD_NEMITTERS", "_aobj.c", 0x12C); }
  if (emitId < gNumEmitters) {
    if (gEmitterPool[emitId].unkA0 != 0x11) {
      stopSoundVoice(gEmitterPool[emitId].voiceId);
      gEmitterPool[emitId].unkA0 = 0;
      gEmitterPool[emitId].voiceId = 0x11;
      gEmitterPool[emitId].unkB0 = 0;
    }
    gEmitterPool[emitId].modelId = modelId;
  }
}
