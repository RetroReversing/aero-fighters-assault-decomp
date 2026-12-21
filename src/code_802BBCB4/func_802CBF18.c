#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void func_80288DE4(s32); void releaseStageResources(s32, s32); void enableDobjParts(s32); void func_80307D64(s32);
/* Releases the stage resources for an entry, choosing the release routine by the entry's kind byte at 0x1B; the stage state is at 0x78. */ void func_802CBF18(u8 *entry) {
    switch (entry[0x1B]) {
    case 2: enableDobjParts(*(s32 *)(entry + 0x78)); return;
    case 3: func_80288DE4(*(s32 *)(entry + 0x78)); return;
    case 1: releaseStageResources(*(s32 *)(entry + 0x78), 0x28); return;
    case 0: func_80307D64(*(s32 *)(entry + 0x78)); return;
    }
}
