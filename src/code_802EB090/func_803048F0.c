#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x348];
    s32 unk348;
    u8 unk34C;
    s32 unk350;
} Unk354;

extern Unk354 D_803482A0[2];

void func_803048F0(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        D_803482A0[i].unk34C = 0;
        D_803482A0[i].unk350 = 1;
        D_803482A0[i].unk348 = 0;
    }
}

