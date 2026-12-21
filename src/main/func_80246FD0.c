#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80247060();                                /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
extern s32 D_A4040000;
extern s32 D_A4040004;
extern s32 D_A4040008;
extern s32 D_A404000C;

/* Starts an RSP DMA: sets SP_MEM_ADDR and SP_DRAM_ADDR, then SP_RD_LEN (direction 0) or SP_WR_LEN with length - 1. Returns -1 if the DMA engine is busy. */ s32 func_80246FD0(s32 direction, s32 memAddr, s32 dramAddr, s32 length) {
    if (func_80247060() != 0) {
        return -1;
    }
    *(volatile s32 *)0xA4040000 = memAddr;
    *(volatile s32 *)0xA4040004 = osVirtualToPhysical(dramAddr);
    if (direction == 0) {
        *(volatile s32 *)0xA404000C = length - 1;
    } else {
        *(volatile s32 *)0xA4040008 = length - 1;
    }
    return 0;
}

