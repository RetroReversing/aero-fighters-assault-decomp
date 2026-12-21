#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    u32 a;
    u32 b;
} Range;

extern s32 gMemBlockCount;
extern Range gMemBlockRanges[];

/* Returns 1 if the range [start, start + size) overlaps none of the gMemBlockRanges entries, else 0. */ s32 func_8022B2F4(u32 start, u32 size) {
    s32 idx;
    u32 end = start + size;

    for (idx = 0; idx < gMemBlockCount; idx++) {
        if ((end >= gMemBlockRanges[idx].a) && (end < gMemBlockRanges[idx].b)) {
            return 0;
        }
        if ((start >= gMemBlockRanges[idx].a) && (start < gMemBlockRanges[idx].b)) {
            return 0;
        }
    }
    return 1;
}

