s32 func_802C5348(void *);
s32 getVehicleState(s32);
typedef struct { unsigned char pad_0[4]; int field_4; unsigned char pad_8[224]; int field_E8; unsigned char pad_EC[160]; int field_18C; } __repair_record_arg2;
s32 func_802C5974(void *arg0, s32 arg1, void *arg2)
{
  unsigned long temp_v0;
  temp_v0 = getVehicleState(arg1);
  switch (temp_v0)
  {
    case 2:
      if ((((__repair_record_arg2*)arg2)->field_4) == 0x21)
    {
      arg1 = (((__repair_record_arg2*)arg2)->field_18C) + 1;
      if (arg1 != 0)
      {
        if (1)
        {
          *((s8 *) (((s8 *) arg0) + 0x17D)) = 1;
        }
        goto __shared_return_1;
      }
      *((s8 *) (((s8 *) arg0) + 0x17D)) = 0;
      return 1;
    }
      *((s8 *) (((s8 *) arg0) + 0x17D)) = 0;
      goto __shared_return_1;

    case 3:

    case 10:

    case 11:
      if ((((__repair_record_arg2*)arg2)->field_4) == 0x1F)
    {
      if (func_802C5348(arg2) == 4)
      {
        arg1 = (((__repair_record_arg2*)arg2)->field_18C) + 1;
        if (arg1 != 0)
        {
          *((s8 *) (((s8 *) arg0) + 0x17B)) = 1;
          if (0)
          {
          }
          goto __shared_return_1;
        }
        *((s8 *) (((s8 *) arg0) + 0x17B)) = 0;
        return 0;
      }
      if (func_802C5348(arg2) == 1)
      {
        if ((((__repair_record_arg2*)arg2)->field_18C) + 1)
        {
          *((s8 *) (((s8 *) arg0) + 0x17B)) = 1;
          __shared_return_1:
    return 1;
        }
        *((s8 *) (((s8 *) arg0) + 0x17B)) = 0;
        return 0;
      }
      *((s8 *) (((s8 *) arg0) + 0x17B)) = 0;
      return 0;
    }
      *((s8 *) (((s8 *) arg0) + 0x17B)) = 0;
      return 0;

    case 1:
      if ((((__repair_record_arg2*)arg2)->field_4) == 0x20)
    {
      if ((((__repair_record_arg2*)arg2)->field_18C) + 1)
      {
        *((s8 *) (((s8 *) arg0) + 0x17C)) = 1;
        return 0;
      }
      *((s8 *) (((s8 *) arg0) + 0x17C)) = 0;
      return 0;
    }
      *((s8 *) (((s8 *) arg0) + 0x17C)) = 0;
      return 0;

    case 4:
      if ((((__repair_record_arg2*)arg2)->field_4) == 0x1E)
    {
      if ((((__repair_record_arg2*)arg2)->field_E8) == 4)
      {
        if (((*((s32 *) (0x18C + ((s8 *) arg2)))) + 1) != (0 & 0xFFFFFFFFFFFFFFFF))
        {
          *((s8 *) (((s8 *) arg0) + 0x17A)) = 1;
          if (1)
          {
            return 0;
          }
        }
        *((s8 *) (((s8 *) arg0) + 0x17A)) = 0;
        return 0;
      }
      *((s8 *) (((s8 *) arg0) + 0x17A)) = 0;
      return 0;
    }
      *((s8 *) (((s8 *) arg0) + 0x17A)) = 0;
      return 0;

    default:
      *((s8 *) (((s8 *) arg0) + 0x179)) = 0;
    {
      return 0;
    }

  }

}

