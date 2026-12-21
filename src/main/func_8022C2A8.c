#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 initMotorPak();
s32 osMotorStop();
extern char gMotorPfsBlocks[];
extern char gControllerPakTypes[];
extern char gSiMesgQueue[];

/* Stops the motor on a port if its controller pak is a rumble pak (type 2): re-inits the motor pak and stops the motor. */ void func_8022C2A8(s32 port) {
    if (*(s16 *)(gControllerPakTypes + (port * 2)) == 2) {
        initMotorPak(gSiMesgQueue, (port * 0x68) + gMotorPfsBlocks, port);
        osMotorStop((port * 0x68) + gMotorPfsBlocks);
    }
}

