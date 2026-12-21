#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern u8 gCraftSelectCode;

/* Maps a typed ASCII key (m, r, q, o, t, n, p, s, |, u) to the craft-select code; unknown keys leave the code unchanged. */ void func_8030CDE0(s32 key) {
    switch (key) {
    case 0x6D:
        gCraftSelectCode = 0x41;
        return;
    case 0x72:
        gCraftSelectCode = 0x81;
        return;
    case 0x71:
        gCraftSelectCode = 0x42;
        return;
    case 0x6F:
        gCraftSelectCode = 0x82;
        return;
    case 0x74:
        gCraftSelectCode = 0x44;
        return;
    case 0x6E:
        gCraftSelectCode = 0x84;
        return;
    case 0x70:
        gCraftSelectCode = 0x48;
        return;
    case 0x73:
        gCraftSelectCode = 0x88;
        return;
    case 0x7C:
        gCraftSelectCode = 0x10;
        return;
    case 0x75:
        gCraftSelectCode = 0x20;
        /* fallthrough */
    default:
        return;
    }
}

