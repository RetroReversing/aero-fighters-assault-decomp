#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 uvSysPropsCheckCapacity(s32, s32 *, s32 *);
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
/* For each active light record, takes the next gfx slot from the active buffer and writes its colour (scaled by the owner's colour at +0xC..+0x14) and direction into it. */ void func_802281A4(void *owner) {
  s32 i;
  u8 *gfx;
  __repair_record_temp_s1 *rec;
  for (i = 0; i < (s32)gRecordPoolCapacity; i++) {
    rec = (__repair_record_temp_s1 *)((i << 5) + gRecordPool32);
    if (rec->field_0 != 0) {
      gfx = gLightGfxBuffer0[gActiveBufferIdx][gLightGfxCount++];
      if (uvSysPropsCheckCapacity(gLightGfxCount, (s32 *)"LIGHT_NLGFXS", &gLightGfxCapacity) != 0) {
        gLightGfxCount--;
      }
      rec->field_1C = gfx;
      gfx[0] = gfx[4] = (u32)(((*(f32 *)((char *)owner + 0xC)) * 255.0f) * rec->field_4);
      gfx[1] = gfx[5] = (u32)(((*(f32 *)((char *)owner + 0x10)) * 255.0f) * rec->field_8);
      gfx[2] = gfx[6] = (u32)(((*(f32 *)((char *)owner + 0x14)) * 255.0f) * rec->field_C);
      gfx[8] = (s8)((s32)(rec->field_10 * 127.0f));
      gfx[9] = (s8)((s32)(rec->field_14 * 127.0f));
      gfx[0xA] = (s8)((s32)(rec->field_18 * 127.0f));
    }
  }
}

