extern f32 D_803477BC;
void func_8031CE0C(void *arg0)
{
    u16 __repair_narrow_0;
  f32 __repair_pin_0 = 1.0f;
  f32 __repair_pin_1 = 255.0f;
  f32 __repair_pin_2 = 10.0f;
  s32 temp_ft5;
  
    *((s16 *) (((char *) arg0) + 0xA4)) = 1;
    *((f32 *) (((char *) arg0) + 0x64)) = (f32) D_803477BC;
    *((s16 *) (((char *) arg0) + 0xA6)) = 0xC; temp_ft5 = (s32) ((0, (__repair_pin_0 = 1.0f) * (__repair_pin_1 = 255.0f)));
    *((s16 *) (((char *) arg0) + 0x9C)) = 0x18D;
    *((s16 *) (((char *) arg0) + 0)) = (float) 6;
    *((s16 *) (((char *) arg0) + 0x98)) = 0x20;
    *((s16 *) (((char *) arg0) + 0x9A)) = 0x20;
    *((s16 *) (((char *) arg0) + 0x8A)) = 1;
    *((f32 *) (((char *) arg0) + 0x4C)) = 10.0f;
    if (1 != 0)
    {
      *((f32 *) (((char *) arg0) + 0x48)) = 10.0f;
      *((f32 *) (((char *) arg0) + 0x44)) = (__repair_pin_2 = 10.0f) * (__repair_pin_0 = 1.0f);
      *((f32 *) (((char *) arg0) + 0xA0)) = 15.0f;
    }
  
  __repair_narrow_0 = (s16) temp_ft5;
  *((s16 *) (((char *) arg0) + 0x76)) = __repair_narrow_0;
  *((f32 *) (((char *) arg0) + 0x8C)) = 0.5f;
  *((s16 *) (((char *) arg0) + 0x78)) = (s16) temp_ft5;
  *((s16 *) (((char *) arg0) + 0x7A)) = (s16) temp_ft5;
}

