#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u32 a;
    u32 b;
} Range;

extern s32 gMemBlockCount;
extern Range gMemBlockRanges[];

s32 func_8022B2F4(u32 arg0, u32 arg1) {
    s32 i;
    u32 end = arg0 + arg1;

    for (i = 0; i < gMemBlockCount; i++) {
        if ((end >= gMemBlockRanges[i].a) && (end < gMemBlockRanges[i].b)) {
            return 0;
        }
        if ((arg0 >= gMemBlockRanges[i].a) && (arg0 < gMemBlockRanges[i].b)) {
            return 0;
        }
    }
    return 1;
}

