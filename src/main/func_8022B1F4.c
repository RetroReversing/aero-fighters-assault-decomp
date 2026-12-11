#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80231A24();
extern char sMemBlockOverlapMsg[];
extern char sMemBlockOverlapDetailMsg[];
extern s32 gMemBlockCount;
extern char gMemBlockRanges[];

typedef struct {
    u32 a;
    u32 b;
} Range;

void func_8022B1F4(void) {
    u32 i;
    u32 j;
    s32 n;

    i = 0;
    if (gMemBlockCount > 0) {
        do {
            j = 0;
            if (gMemBlockCount > 0) {
                for (;;) {
                    if (i != j && ((Range *) gMemBlockRanges)[j].a < ((Range *) gMemBlockRanges)[i].b && ((Range *) gMemBlockRanges)[i].a < ((Range *) gMemBlockRanges)[j].b) {
                        func_80231A24(sMemBlockOverlapMsg, i, j);
                        func_80231A24(sMemBlockOverlapDetailMsg, ((Range *) gMemBlockRanges)[i].a, ((Range *) gMemBlockRanges)[i].b, ((Range *) gMemBlockRanges)[j].a, ((Range *) gMemBlockRanges)[j].b);
                        break;
                    }
                    j++;
                    if ((s32) j >= gMemBlockCount) {
                        break;
                    }
                }
            }
            i++;
        } while ((s32) i < gMemBlockCount);
    }
}

