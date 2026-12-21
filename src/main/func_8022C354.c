#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 debugPrintf();
extern char sControllerPakTypeName_1[];
extern char sControllerPakTypeName_2[];
extern char sControllerPakTypeName_3[];
extern char sControllerPakTypeName_None[];
extern s16 gControllerPakType;
void func_8022C354(void)
{
  char *var_s1;
  s16 temp_v0;
  s32 var_s0;
 var_s1 = &gControllerPakType; do { var_s0 = 0; do { debugPrintf("Controller #%d Type: ", var_s0); temp_v0 = *((s16 *) var_s1); do { switch (temp_v0) { case 1: debugPrintf(sControllerPakTypeName_1);
            break;

          case 2:
            debugPrintf(sControllerPakTypeName_2);
            break;

          case 3:
            debugPrintf(sControllerPakTypeName_3);
            break;

          default:
            debugPrintf(sControllerPakTypeName_None);
            break;

        }

      }
      while (0);
      if (1)
      {
        var_s0 += 1; var_s1 += 2;
      }
    }
    while (var_s0 != 4);
  }
  while (0);
}

