#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void scanControllerPaks(void);
void stopAllPortRumble(void);

/* Resets a 0x30-byte controller state block to idle: flag bytes at 0x00, 0x0C, 0x18, 0x24 and 0x25, a -1.0f
   and 0.0f pair of floats at +4/+8, +0x10/+0x14, +0x1C/+0x20 and +0x28/+0x2C. Then stops port rumble and rescans the controller paks. */
/* Resets the idle flags and float timers in a controller state block, then stops port rumble and rescans the controller paks. */ void func_802E9AEC(void *state)
{
    *((s8 *) (((char *) state) + 1)) = 0;
    *((s8 *) (((char *) state) + 0)) = 0;
    *((s8 *) (((char *) state) + 0x24)) = 0;
    *((s8 *) (((char *) state) + 0x25)) = 0;
    *((s8 *) (((char *) state) + 0x18)) = 0;
    *((s8 *) (((char *) state) + 0x19)) = 0;
    *((s8 *) (((char *) state) + 0xC)) = 0;
    *((s8 *) (((char *) state) + 0xD)) = 0;
    *((f32 *) (((char *) state) + 4)) = -1.0f;
    *((f32 *) (((char *) state) + 0x10)) = -1.0f;
    *((f32 *) (((char *) state) + 0x1C)) = -1.0f;
    *((f32 *) (((char *) state) + 0x28)) = -1.0f;
    *((f32 *) (((char *) state) + 8)) = 0.0f;
    *((f32 *) (((char *) state) + 0x14)) = 0.0f;
    *((f32 *) (((char *) state) + 0x20)) = 0.0f;
    *((f32 *) (((char *) state) + 0x2C)) = 0.0f;
    scanControllerPaks();
    stopAllPortRumble();
}
