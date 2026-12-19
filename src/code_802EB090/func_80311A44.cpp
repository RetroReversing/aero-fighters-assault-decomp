#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#ifdef __cplusplus
extern "C" {
#endif
extern void *func_802C676C(s32);
extern void *func_802D3CB0(void *);
extern void *func_803172C4(void *);
extern s32 D_80346EA0;
extern void *SystemHeap_Malloc(s32);

void *func_80311A44(u8 *arg0) {
    s32 i;

    if ((arg0 != NULL) || ((arg0 = (u8 *)SystemHeap_Malloc(0x380)) != NULL)) {
        func_803172C4(arg0);
        *(s32 *)(arg0 + 0x1A0) = (s32)&D_80346EA0;
        func_802D3CB0(arg0 + 0x1A4);
        for (i = 0; i < 7; i++) {
            *(s32 *)(arg0 + 0x290 + i * 4) = 0xFFFF;
            *(f32 *)(arg0 + 0x2AC + i * 4) = 0.0f;
            *(f32 *)(arg0 + 0x2C8 + i * 4) = 0.0f;
        }
        for (i = 0; i < 27; i++) {
            *(s32 *)(arg0 + 0x304 + i * 4) = 0xFFFF;
        }
        *(s32 *)(arg0 + 0x280) = 0xFFFF;
    }
    return arg0;
}
#ifdef __cplusplus
}
#endif

