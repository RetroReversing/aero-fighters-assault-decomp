#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80231C58(s32, s32 *, s32 *);
extern u16 gActiveBufferIdx;
extern s32 gRecordPool32;
extern u8 (*gLightGfxBuffer0[])[0x10];
extern s32 gLightGfxCount;
extern u16 gRecordPoolCapacity;
extern s32 gLightGfxCapacity;
typedef struct {
  unsigned char field_0;
  unsigned char pad_1[3];
  float field_4;
  float field_8;
  float field_C;
  float field_10;
  float field_14;
  float field_18;
  void *field_1C;
} __repair_record_temp_s1;
void func_802281A4(void *arg0) {
  s32 var_s3;
  u8 *temp_s0;
  __repair_record_temp_s1 *temp_s1;
  for (var_s3 = 0; var_s3 < (s32)gRecordPoolCapacity; var_s3++) {
    temp_s1 = (__repair_record_temp_s1 *)((var_s3 << 5) + gRecordPool32);
    if (temp_s1->field_0 != 0) {
      temp_s0 = gLightGfxBuffer0[gActiveBufferIdx][gLightGfxCount++];
      if (func_80231C58(gLightGfxCount, (s32 *)"LIGHT_NLGFXS", &gLightGfxCapacity) != 0) {
        gLightGfxCount--;
      }
      temp_s1->field_1C = temp_s0;
      temp_s0[0] = temp_s0[4] = (u32)(((*(f32 *)((char *)arg0 + 0xC)) * 255.0f) * temp_s1->field_4);
      temp_s0[1] = temp_s0[5] = (u32)(((*(f32 *)((char *)arg0 + 0x10)) * 255.0f) * temp_s1->field_8);
      temp_s0[2] = temp_s0[6] = (u32)(((*(f32 *)((char *)arg0 + 0x14)) * 255.0f) * temp_s1->field_C);
      temp_s0[8] = (s8)((s32)(temp_s1->field_10 * 127.0f));
      temp_s0[9] = (s8)((s32)(temp_s1->field_14 * 127.0f));
      temp_s0[0xA] = (s8)((s32)(temp_s1->field_18 * 127.0f));
    }
  }
}

