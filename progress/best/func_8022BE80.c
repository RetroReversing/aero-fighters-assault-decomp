s32 func_80231A24();
s32 func_80238B90();
u32 func_80238F10();
u32 osPfsIsPlug();
s32 func_8024AA84();
s32 osContGetQuery();
u32 osContStartQuery();
extern char sRpackContStartQueryFailMsg[];
extern char sRpackRepairIdDebugMsg[];
extern char sRpackPfsInitPakMsg[];
extern char sRpackPfsIsPlugMsg[];
extern char gRumbleState[];
extern s16 gControllerPakType;
extern s8 gControllerPakScanStatus;
extern s8 gPortRumbleFlags;
extern char gSiMesgQueue[];
extern char gContStatus[];
void func_8022BE80(void)
{
  s32 sp5B;
  char *var_s2;
  char *var_s3;
  u32 temp_v0;
  u32 __repair_phase_temp_v0;
  u32 var_s4;
  void *temp_s0;
  void *temp_s0_2;
  var_s4 = osContStartQuery(gSiMesgQueue);
  var_s2 = &gControllerPakType; __repair_phase_temp_v0 = 0; var_s3 = &gPortRumbleFlags;
  loop_1:
  *((s16 *) var_s2) = 0;

  *((s8 *) var_s3) = var_s4 * 0;
  if (var_s4 == 8)
  {
    func_80231A24(sRpackContStartQueryFailMsg);
    return;
  }
  temp_s0 = (__repair_phase_temp_v0 * 4) + gContStatus;
  osContGetQuery(temp_s0);
  if (((*((u16 *) (((char *) temp_s0) + 0))) & 4) && ((*((u8 *) (((char *) temp_s0) + 2))) & 1))
  {
    temp_s0_2 = (__repair_phase_temp_v0 * 0x68) + gRumbleState;
    temp_v0 = func_80238F10(gSiMesgQueue, temp_s0_2, __repair_phase_temp_v0);
    var_s4 = temp_v0;
    switch (temp_v0)
    {
      case 0:
        break;

      case 10:
        *((s16 *) var_s2) = 1;
        return;

      case 11:
        func_80231A24(sRpackRepairIdDebugMsg, __repair_phase_temp_v0, func_80238B90(temp_s0_2));
        if (func_80238B90(temp_s0_2) != 0xA)
      {
        *((s16 *) var_s2) = 1;
      }
      else
      {
        *((s8 *) var_s3) = 1;
        if (func_8024AA84(gSiMesgQueue, temp_s0_2, __repair_phase_temp_v0) == 0)
        {
          *((s16 *) var_s2) = 2;
          *((s8 *) var_s3) = 0;
        }
        else
        {
          *((s16 *) var_s2) = 3;
        }
      }
        break;

      case 1: case 4:
        *((s16 *) var_s2) = 2;
        if (func_8024AA84(gSiMesgQueue, temp_s0_2, __repair_phase_temp_v0) != 0)
      {
        *((s8 *) var_s3) = 1;
      }
        break;

      default:
        func_80231A24(sRpackPfsInitPakMsg, var_s4);
        break;

    }

    __repair_phase_temp_v0 += 1;
    var_s2 += 2;
    var_s3 += 1;
    if (__repair_phase_temp_v0 == 4)
    {
      __repair_phase_temp_v0 = osPfsIsPlug(gSiMesgQueue, &sp5B);
      if (__repair_phase_temp_v0 != (-1U))
      {
        if (__repair_phase_temp_v0 != 0)
        {
          func_80231A24(sRpackPfsIsPlugMsg, __repair_phase_temp_v0);
        }
        *((u8 *) (&gControllerPakScanStatus)) = 0xFF;
      }
    }
    else
    {
      goto loop_1;
    }
  }
}

