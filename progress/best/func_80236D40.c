/* Partial candidate from function #996432414722 in project #232; rechecked locally. */
void func_80236D40(void *arg0, s32 arg1_in_in, s32 arg2, long long arg3)
{
  s32 arg1_in;
  s32 arg1;
  s32 temp_a2_2;
  s32 __repair_phase_temp_a2_2;
  s32 temp_a2_3;
  s32 var_v0;
  void *temp_t8;
  void *temp_t9;
  u8 *var_v1;
  s32 temp;
  arg1_in = arg1_in_in;
  temp = *((u8 *) (((s8 *) arg0) + 3));
  arg1 = arg1_in;
  arg1_in = 0;
  if (((u8) temp) == 0)
  {
    *((u8 *) (((s8 *) arg0) + 3)) = 1U;
    var_v0 = 0;
    if ((*((s16 *) (((s8 *) arg0) + 0xE))) > 0)
    {
      var_v1 = arg0;
      do
      {
        temp_t8 = (void *) (*((s32 **) (((s8 *) var_v1) + ((var_v0 * 4) + 0x10)))); temp_t9 = ((u32) temp_t8) + arg1;
        *((s32 **) (((s8 *) var_v1) + ((var_v0 * 4) + 0x10))) = temp_t9;
        if ((*((u8 *) (((s8 *) temp_t9) + 0xE))) == 0)
        {
          *((u8 *) (((s8 *) temp_t9) + 0xE)) = 1U;
          do
          {
            do
            {
              do
              {
                *((s32 *) (((s8 *) temp_t9) + 0)) += arg1;
              }
              while (0);
            }
            while (0);
          }
          while (0);
          temp_a2_2 = *((s32 **) (((s8 *) temp_t9) + 8)); temp_t8 = temp_a2_2 + arg1;
          do
          {
            do
            {
              do
              {
                *((s32 *) (((s8 *) temp_t9) + 4)) += arg1;
              }
              while (0);
            }
            while (0);
          }
          while (0);
          *((s32 **) (((s8 *) temp_t9) + 8)) = temp_t8;
          if ((*((u8 *) (((s8 *) temp_t8) + 9))) == 0)
          {
            temp_a2_2 = *((u8 *) (((s8 *) temp_t8) + 8));
            *((s32 *) (((s8 *) temp_t8) + 0)) += arg3;
            *((u8 *) (((s8 *) temp_t8) + 9)) = 1U;
            if (temp_a2_2 == 0)
            {
              __repair_phase_temp_a2_2 = *((s32 *) (((s8 *) temp_t8) + 0xC));
              do
              {
                do
                {
                  do
                  {
                    *((s32 *) (((s8 *) temp_t8) + 0x10)) += arg1;
                  }
                  while (0);
                }
                while (0);
              }
              while (0);
              if (__repair_phase_temp_a2_2 != 0)
              {
                do
                {
                  do
                  {
                    do
                    {
                      *((s32 *) (((s8 *) temp_t8) + 0xC)) = (s32) (__repair_phase_temp_a2_2 + arg1);
                    }
                    while (0);
                  }
                  while (0);
                }
                while (0);
              }
            }
            else
              if (temp_a2_2 == 1)
            {
              temp_a2_3 = *((s32 *) (((s8 *) temp_t8) + 0xC));
              if (temp_a2_3 != 0)
              {
                do
                {
                  do
                  {
                    do
                    {
                      *((s32 *) (((s8 *) temp_t8) + 0xC)) = (s32) (temp_a2_3 + arg1);
                    }
                    while (0);
                  }
                  while (0);
                }
                while (0);
              }
            }
          }
        }
        var_v0 += 1;
      }
      while (var_v0 < (*((s16 *) (((s8 *) arg0) + 0xE))));
    }
  }
}

