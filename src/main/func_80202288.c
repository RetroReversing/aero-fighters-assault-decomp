#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
volatile char debugPrint(s32 *, s32);
s32 triggerEmitter(u8);
s32 releaseEmitter(volatile unsigned char);
s32 func_80202424(u8, u16);
s32 func_8020292C(u8);
extern s32 sFmtFlushingObject;
extern s32 gEmitterPool;
extern u16 gNumEmitters;
typedef struct 
{
  unsigned char pad_0[136];
  int field_88;
  unsigned char pad_8C[20];
  int field_A0;
  int field_A4;
  unsigned char pad_A8[8];
  unsigned char field_B0;
} __repair_record_temp_v0_3;
/* Walks the emitter pool and flushes each emitter that is live and in a matching mode or flag state, logging a timeout for the ones that expire; flushId goes to each stop call. */ void func_80202288(u16 flushId)
{
  s32 idx;
  s32 offset;
  s32 i;
  s32 count;
  void *emitter;
  void *emitterB;
  void *emitterC;
  count = gNumEmitters;
 do { i = 0; if (((s32) count) > 0) { do { do { offset = 0; do { emitter = (void *) offset; emitter = (void *) (((char *) emitter) + ((s32) gEmitterPool)); if (((*((u8 *) (((char *) emitter) + 0xAC))) == 1) && (((((idx = (u8)i, (*((s32 *) (((char *) emitter) + 0xA0))) == 1)) || ((*((s32 *) (((char *) emitter) + 0xA0))) == 2)) || ((*((s32 *) (((char *) emitter) + 0xA0))) == 8)) || ((*((s32 *) (((char *) emitter) + 0xA8))) == 0x10))) { emitterB = gEmitterPool + offset; if ((*((s32 *) (((char *) emitter) + 0xA0))) == 2) { *((u8 *) (((char *) emitterB) + 0xB0)) = (u8) ((*((u8 *) (((char *) emitterB) + 0xB0))) + 1); } func_80202424((u8)idx, flushId); emitterC = gEmitterPool + offset; if (((((__repair_record_temp_v0_3 *) emitterC)->field_88 + ((__repair_record_temp_v0_3 *) emitterC)->field_A4) == 0) || ((((__repair_record_temp_v0_3 *) emitterC)->field_A0 == 2) && (((s32) ((__repair_record_temp_v0_3 *) emitterC)->field_B0) >= 5))) { debugPrint(&sFmtFlushingObject, i); if ((*((s32 *) (((char *) (gEmitterPool + offset)) + 0x98))) & 0x10) { releaseEmitter((u8)idx); } else { releaseEmitter((u8)idx); triggerEmitter((u8)idx); } } else { func_8020292C((u8) ((u8)idx)); } } count = gNumEmitters; i += 1; offset += 0xB4; } while (i < ((s32) count)); } while (0); } while (0); } } while (0);
}

