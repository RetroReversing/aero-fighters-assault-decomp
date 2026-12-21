#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x280];
    s32 f280;
    u8 pad284[0x0C];
    s32 arr1[28];
    s32 count1;
    s32 arr2[27];
    s32 count2;
    s32 f374;
} S_803120FC;

u8 func_803120FC(S_803120FC *arg0, s32 arg1) {
    s32 mask = arg1 & 0xFFFFFF;
    s32 found = 0;
    s32 i;
    for (i = 0; i < arg0->count1; i++) {
        if (mask == arg0->arr1[i]) {
            found = 1;
            arg0->f374 = arg1;
            break;
        }
    }
    if (!found && mask == arg0->f280) {
        arg0->f374 = arg1;
        found = 1;
    }
    if (!found) {
        for (i = 0; i < arg0->count2; i++) {
            if (mask == arg0->arr2[i]) {
                found = 1;
                arg0->f374 = arg1;
                break;
            }
        }
    }
    return found;
}

