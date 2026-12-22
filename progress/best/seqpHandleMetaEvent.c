void func_8024023C(u8 *arg0, void *arg1)
{
  void *temp_v0;
  int temp2;
  int temp_t8;
  f32 temp;
  if ((*((u8 *) (((s8 *) arg0) + 8))) == 0xFF)
  {
    temp_v0 = arg0 + 4;
    if ((*((u8 *) (((s8 *) arg0) + 9))) == 0x51)
    {
      temp2 = (*((u8 *) (((s8 *) temp_v0) + 8))) << 8;
      temp2 |= (*((u8 *) (((s8 *) temp_v0) + 7))) << 0x10;
      temp = (f32) (temp2 | (*((u8 *) (((s8 *) temp_v0) + 9))));
      temp_t8 = 0x1E8;
      if ((*((s32 **) (((s8 *) arg1) + 0x18))) != NULL)
      {
        *((s32 *) (((s8 *) arg1) + 0x24)) = (s32) (temp * (*((f32 *) (((s8 *) (*((s32 **) (((s8 *) arg1) + 0x18)))) + 0x14))));
        return;
      }
      *((s32 *) (((s8 *) arg1) + 0x24)) = temp_t8;
    }
  }
}
