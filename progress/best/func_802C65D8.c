s32 func_802C64A0();
void *func_802C65D8(void **arg0, u32 arg1)
{
  void *sp1C;
  s32 temp_a1;
  void *temp_a0;
  void *temp_t1;
  u8 *temp_v1;
  void *var_a2;
  u8 *var_v0;
  temp_a1 = arg1 + 0xF;
  arg1 = temp_a1 & ((~0xF) & 0xFFFFFFFFFFFFFFFF);
  sp1C = NULL;
  func_802C64A0();
  var_a2 = sp1C;
  var_v0 = *arg0;
  if (var_v0 != NULL)
  {
    loop_1:
    if (((*((s16 *) (((char *) var_v0) + 2))) != 0) && (((u32) (arg1 + 0x10)) < ((u32) (*((u32 *) (((char *) var_v0) + 4))))))
    {
      temp_t1 = *((s32 **) (((char *) var_v0) + 8));
      temp_v1 = var_v0 + arg1;
      *((s32 **) (((char *) temp_v1) + 0x1C)) = var_v0;
      *((s32 **) (((char *) temp_v1) + 0x18)) = temp_t1;
      *((s32 *) (((char *) temp_v1) + 0x14)) = (s32) (((*((u32 *) (((char *) var_v0) + 4))) - arg1) - 0x10);
      *((s16 *) (((char *) temp_v1) + 0x12)) = 1;
      *((s16 *) (((char *) temp_v1) + 0x10)) = 0x7373;
      if (temp_t1 != NULL)
      {
        if (1)
        {
          temp_a0 = temp_v1 + 0x10;
        }
        *((s32 **) (((char *) (*((s32 **) (((char *) temp_a0) + 8)))) + 0xC)) = temp_a0;
      }
      *((s32 **) (((char *) var_v0) + 8)) = (void *) (temp_v1 + 0x10);
      *((u32 *) (((char *) var_v0) + 4)) = arg1;
      *((s16 *) (((char *) var_v0) + 2)) = 0;
      var_a2 = var_v0 + 0x10;
    }
    else
    {
      var_v0 = *((s32 **) (((char *) var_v0) + 8));
      if (var_v0 != NULL)
      {
        goto loop_1;
      }
    }

  }
  return var_a2;
}

