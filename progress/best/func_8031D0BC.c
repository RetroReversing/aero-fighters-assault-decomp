extern f32 D_803477C4;
extern f32 D_803477C8;
typedef struct { short field_0; unsigned char pad_2[66]; float field_44; float field_48; float field_4C; unsigned char pad_50[20]; float field_64; unsigned char pad_68[4]; float field_6C; unsigned char pad_70[40]; short field_98; short field_9A; short field_9C; unsigned char pad_9E[2]; float field_A0; short field_A4; short field_A6; } __repair_record_arg0;
void func_8031D0BC(void *arg0)
{
  do
  {
    ((__repair_record_arg0*)arg0)->field_0 = 0xE;
    ((__repair_record_arg0*)arg0)->field_98 = 0x20;
    ((__repair_record_arg0*)arg0)->field_9A = 0x20;
    ((__repair_record_arg0*)arg0)->field_9C = 0x1FF;
    ((__repair_record_arg0*)arg0)->field_A6 = 4;
    ((__repair_record_arg0*)arg0)->field_A4 = 1;
  }
  while (0 & 0xFFFFFFFFFFFFFFFFu);
  ((__repair_record_arg0*)arg0)->field_64 = (f32) D_803477C4;
  ((__repair_record_arg0*)arg0)->field_4C = 50.0f;
  ((__repair_record_arg0*)arg0)->field_48 = 50.0f;
  ((__repair_record_arg0*)arg0)->field_44 = (float) 50.0f;
  ((__repair_record_arg0*)arg0)->field_A0 = 30.0f;
  ((__repair_record_arg0*)arg0)->field_6C = (f32) D_803477C8;
}

