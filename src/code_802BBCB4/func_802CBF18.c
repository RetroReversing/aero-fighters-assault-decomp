#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80288DE4(s32); void releaseStageResources(s32, s32); void func_80305904(s32); void func_80307D64(s32);
void func_802CBF18(u8 *arg0) {
    switch (arg0[0x1B]) {
    case 2: func_80305904(*(s32 *)(arg0 + 0x78)); return;
    case 3: func_80288DE4(*(s32 *)(arg0 + 0x78)); return;
    case 1: releaseStageResources(*(s32 *)(arg0 + 0x78), 0x28); return;
    case 0: func_80307D64(*(s32 *)(arg0 + 0x78)); return;
    }
}
