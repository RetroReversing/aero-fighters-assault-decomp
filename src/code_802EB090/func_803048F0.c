#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x348];
    s32 unk348;
    u8 unk34C;
    s32 unk350;
} Unk354;

extern Unk354 spathSlots[2];

void func_803048F0(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        spathSlots[i].unk34C = 0;
        spathSlots[i].unk350 = 1;
        spathSlots[i].unk348 = 0;
    }
}

