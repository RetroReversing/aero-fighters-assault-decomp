#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 func_802D18E0(void *);
extern s32 D_80343020;
extern f32 D_803430F0;
extern f32 D_803430F4;

void *func_802D4780(void *arg0)
{
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x1C0)) != NULL)) {
        func_802D18E0(arg0);
        *((s32 **)((s8 *)arg0 + 0xD8)) = &D_80343020;
        *((f32 *)((s8 *)arg0 + 0xC)) = 0.0f;
        *((f32 *)((s8 *)arg0 + 0x1B8)) = 0.0f;
        *((f32 *)((s8 *)arg0 + 0x18)) = 40.0f;
        *((f32 *)((s8 *)arg0 + 0x1BC)) = D_803430F0;
        *((s32 *)((s8 *)arg0 + 0xDC)) = 0;
        *((s32 *)((s8 *)arg0 + 0x19C)) = 0;
        *((s8 *)((s8 *)arg0 + 0x194)) = 0;
        *((s8 *)((s8 *)arg0 + 0x195)) = 0;
        *((s8 *)((s8 *)arg0 + 0x196)) = 0;
        *((s8 *)((s8 *)arg0 + 0x198)) = 0;
        *((s8 *)((s8 *)arg0 + 0x197)) = 0;
        *((f32 *)((s8 *)arg0 + 0x20)) = 0.0f;
        *((f32 *)((s8 *)arg0 + 0x1A4)) = 0.0f;
        *((f32 *)((s8 *)arg0 + 0x1AC)) = 0.0f;
        *((f32 *)((s8 *)arg0 + 0x1A8)) = 0.0f;
        *((f32 *)((s8 *)arg0 + 0x1A0)) = D_803430F4;
        *((f32 *)((s8 *)arg0 + 0x1B0)) = 0.0f;
    }
    return arg0;
}
