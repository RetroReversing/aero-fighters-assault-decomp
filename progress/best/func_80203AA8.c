s32 func_80231A24(s32 *, s32);
extern s32 sEventCallbackOverflowFmt;
extern s32 sUserEventCallbackOverflowFmt;
extern s32 gAudioEventCallbackTable;
extern s32 gAudioEventCallbackLists;
void func_80203AA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 *var_s0;
  s32 temp_s0;
  
  
  void *temp_t6;
  void *temp_t9;
  u8 *temp_v0;
  s32 temp;
s32 __repair_phase_temp;
  s32 temp2;
  var_s0 = &arg2;
  loop_1:
  __repair_phase_temp = ((s32) (((s8 *) var_s0) + 3)) & (~3);

  temp_s0 = __repair_phase_temp;
  var_s0 = temp_s0 + 4;
  if (((*((s32 *) temp_s0)) != 0x24) && ((*((s32 *) __repair_phase_temp)) < 0x24))
  {
    if ((*((s32 *) temp_s0)) < 5)
    {
      temp_v0 = (void *)((u32)((&gAudioEventCallbackLists)) + (u32)((*((s32 *) temp_s0)) * 0x54));
      temp = *((s32 *) (((char *) temp_v0) + 0x50));
      if (temp < 0xA)
      {
        temp_t9 = temp_v0 + (temp * 8);
        *((s32 *) (((char *) temp_t9) + 0)) = (s32) (*((s32 *) (((char *) (&arg0)) + 0)));
        *((s32 *) (((char *) temp_t9) + 4)) = (s32) (*((s32 *) (((char *) (&arg0)) + 4)));
        *((s32 *) (((char *) temp_v0) + 0x50)) = (s32) ((*((s32 *) (((char *) temp_v0) + 0x50))) + 1);
 if (1) { } if (1) { }
      }
      else
      {
        func_80231A24(&sEventCallbackOverflowFmt, (*((s32 *) temp_s0)));
      }
    }
    else
    {
      temp_v0 = (&gAudioEventCallbackTable) + ((*((s32 *) temp_s0)) * 0x24);
      temp = *((s32 *) (((char *) temp_v0) + 0x20));
      if (temp < 4)
      {
        temp_t6 = temp_v0 + (temp * 8);
        *((s32 *) (((char *) temp_t6) + 0)) = (s32) (*((s32 *) (((char *) (&arg0)) + 0)));
        {
          void *__fence_temp_t6;
          do
          {
            __fence_temp_t6 = temp_t6;
          }
          while (0);
          *((s32 *) (((char *) __fence_temp_t6) + 4)) = (s32) (*((s32 *) (((char *) (&arg0)) + 4)));
        }
        *((s32 *) (((char *) temp_v0) + 0x20)) = (s32) ((*((s32 *) (((char *) temp_v0) + 0x20))) + 1);
      }
      else
      {
        func_80231A24(&sUserEventCallbackOverflowFmt, (*((s32 *) temp_s0)));
      }
    }
    goto loop_1;
  }
}
