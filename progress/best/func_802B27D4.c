s32 func_802AFEF0(f32, s32, void *, f32, s32, f32);
extern f32 D_8034121C;
void func_802B27D4(u8 *arg0, f32 arg1)
{
  f32 temp_fv0;
  f32 temp;
  u8 temp2;
 dummy_label_594474: ;
  temp2 = *((u8 *) (((s8 *) arg0) + ((((0xEDB6 & 0xFF) & 0xFF) & 0xFF) & 0xFF)));
  if (temp2 == 1)
  {
    do
    {
      temp_fv0 = *((f32 *) (((s8 *) arg0) + 0xEDB8));
    }
    while (0);
    func_802AFEF0(D_8034121C - (temp_fv0 * 10.0f), *((s32 *) (((s8 *) arg0) + 0x14)), arg0 + 0x70, 1000.0f - (temp_fv0 * 20.0f), 0x43AF0000, D_8034121C - (temp_fv0 * 10.0f));
  }
  temp = *((f32 *) (((s8 *) arg0) + 0xEDB8));
  *((f32 *) (((s8 *) arg0) + 0xEDB8)) = (f32) (temp + arg1);
}
