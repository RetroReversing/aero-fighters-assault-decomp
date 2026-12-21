#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern char gEntityFlags[];

/* Sets one bit in the 16-bit flag word of entity index, where flagKind picks the bit (1-11, with 8 and 9 swapped). */ void func_8030CC58(s32 flagKind, s32 index) {
    u16 *temp_v0;
    u16 *temp_v0_10;
    u16 *temp_v0_11;
    u16 *temp_v0_2;
    u16 *temp_v0_3;
    u16 *temp_v0_4;
    u16 *temp_v0_5;
    u16 *temp_v0_6;
    u16 *temp_v0_7;
    u16 *temp_v0_8;
    u16 *temp_v0_9;

    switch (flagKind) {
    case 1:
        temp_v0 = (index * 2) + gEntityFlags;
        *temp_v0 |= 1;
        return;
    case 2:
        temp_v0_2 = (index * 2) + gEntityFlags;
        *temp_v0_2 |= 2;
        return;
    case 3:
        temp_v0_3 = (index * 2) + gEntityFlags;
        *temp_v0_3 |= 4;
        return;
    case 4:
        temp_v0_4 = (index * 2) + gEntityFlags;
        *temp_v0_4 |= 8;
        return;
    case 5:
        temp_v0_5 = (index * 2) + gEntityFlags;
        *temp_v0_5 |= 0x10;
        return;
    case 6:
        temp_v0_6 = (index * 2) + gEntityFlags;
        *temp_v0_6 |= 0x20;
        return;
    case 7:
        temp_v0_7 = (index * 2) + gEntityFlags;
        *temp_v0_7 |= 0x40;
        return;
    case 9:
        temp_v0_8 = (index * 2) + gEntityFlags;
        *temp_v0_8 |= 0x80;
        return;
    case 8:
        temp_v0_9 = (index * 2) + gEntityFlags;
        *temp_v0_9 |= 0x100;
        return;
    case 10:
        temp_v0_10 = (index * 2) + gEntityFlags;
        *temp_v0_10 |= 0x200;
        return;
    case 11:
        temp_v0_11 = (index * 2) + gEntityFlags;
        *temp_v0_11 |= 0x400;
        /* fallthrough */
    default:
        return;
    }
}

