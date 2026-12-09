#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 D_803477C4;
extern f32 D_803477C8;
typedef struct { short field_0; unsigned char pad_2[66]; float field_44; float field_48; float field_4C; unsigned char pad_50[20]; float field_64; unsigned char pad_68[4]; float field_6C; unsigned char pad_70[40]; short field_98; short field_9A; short field_9C; unsigned char pad_9E[2]; float field_A0; short field_A4; short field_A6; } __repair_record_arg0;
void func_8031D0BC(void *arg0)
{
  __repair_record_arg0 *p = (__repair_record_arg0*)arg0;
  f32 c4;
  p->field_0 = 0xE;
  
  p->field_64 = D_803477C4;
  p->field_9C = 0x1FF; p->field_A6 = 4; p->field_A4 = 1;
  p->field_98 = 0x20;
  p->field_9A = 0x20;
  p->field_4C = 50.0f;
  p->field_48 = 50.0f;
  p->field_44 = 50.0f;
  p->field_A0 = 30.0f;
  p->field_6C = D_803477C8;
}
