#include "decompdecomp_sync_fd417fcccca886d0e609.h"
#line 1 "func.c"
/* Fills in the 64DD (Leo disk) PI handle with its bus timing, registers it in the PI handle list, and makes it the active disk handle. */ OSPiHandle *func_8024A750(void) {
    s32 savedInterruptState;
    LeoDiskHandle.type = 2;
    LeoDiskHandle.baseAddress = (0xa0000000 | 0x05000000);
    LeoDiskHandle.latency = 3;
    LeoDiskHandle.pulse = 6;
    LeoDiskHandle.pageSize = 6;
    LeoDiskHandle.relDuration = 2;

    IO_WRITE(PI_BSD_DOM2_LAT_REG, LeoDiskHandle.latency);
    IO_WRITE(PI_BSD_DOM2_PWD_REG, LeoDiskHandle.pulse);
    IO_WRITE(PI_BSD_DOM2_PGS_REG, LeoDiskHandle.pageSize);
    IO_WRITE(PI_BSD_DOM2_RLS_REG, LeoDiskHandle.relDuration);
    D_802481C0(&LeoDiskHandle.transferInfo, sizeof(__OSTranxInfo));
    savedInterruptState = D_80241760();
    LeoDiskHandle.next = gPiHandleListHead;
    gPiHandleListHead = &LeoDiskHandle;
    __osDiskHandle = &LeoDiskHandle;
    D_80241780(savedInterruptState);
    return &LeoDiskHandle;
}

