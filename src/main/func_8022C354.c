#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 debugPrintf();
extern char sControllerPakTypeName_1[];
extern char sControllerPakTypeName_2[];
extern char sControllerPakTypeName_3[];
extern char sControllerPakTypeName_None[];
extern s16 gControllerPakTypes;
/* Debug dump: prints the pak type name for each of the four controller ports. */ void func_8022C354(void)
{
  char *typePtr;
  s16 pakType;
  s32 port;
 typePtr = &gControllerPakTypes; do { port = 0; do { debugPrintf("Controller #%d Type: ", port); pakType = *((s16 *) typePtr); do { switch (pakType) { case 1: debugPrintf(sControllerPakTypeName_1);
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
        port += 1; typePtr += 2;
      }
    }
    while (port != 4);
  }
  while (0);
}

