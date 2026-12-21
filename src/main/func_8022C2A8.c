#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8024AA84();
s32 osMotorStop();
extern char gRumbleState[];
extern char gControllerPakTypes[];
extern char gSiMesgQueue[];

void func_8022C2A8(s32 arg0) {
    if (*(s16 *)(gControllerPakTypes + (arg0 * 2)) == 2) {
        func_8024AA84(gSiMesgQueue, (arg0 * 0x68) + gRumbleState, arg0);
        osMotorStop((arg0 * 0x68) + gRumbleState);
    }
}

