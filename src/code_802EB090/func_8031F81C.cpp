#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#ifdef __cplusplus
extern "C" {
#endif
extern void *SystemHeap_Malloc(s32);
extern s32 SystemHeap_RunBlockFunc8(void *, s32, s32, void *);
extern s32 func_8031F520(void *);
extern f32 D_80347908;
extern f32 D_8034790C;
extern void func_8028A440(void);
void *func_8031F81C(u8 *arg0);
#ifdef __cplusplus
}
#endif

void *func_8031F81C(u8 *arg0) {
    s32 s16d;
    if ((arg0 != NULL) || ((arg0 = (u8 *)SystemHeap_Malloc(0x1DC)) != NULL)) {
        func_8031F520(arg0);
        SystemHeap_RunBlockFunc8(arg0 + 0xEC, 0x14, 0xC, (void *)&func_8028A440);
        *(s16 *)(arg0 + 0) = 0x1D;
        *(void **)(arg0 + 0xDC) = arg0 + 0xEC;
        *(s16 *)(arg0 + 0xB4) = 0x14;
        *(s16 *)(arg0 + 0xD6) = 0x14;
        { *(s16 *)(arg0 + 0x9C) = 0x18D; *(s16 *)(arg0 + 0xA6) = 1; }
        *(s16 *)(arg0 + 0x98) = 0x20;
        *(s16 *)(arg0 + 0x9A) = 0x20;
        *(f32 *)(arg0 + 0xA0) = 0.0f;
        *(s16 *)(arg0 + 0xA4) = 0;
        ((void (*)(void *, f32))(*(s32 *)(*(s8 **)(arg0 + 0xB0) + 0x54)))((void *)((s32)*(s16 *)(*(s8 **)(arg0 + 0xB0) + 0x50) + (s32)arg0), 7.0f);
        ((void (*)(void *, f32))(*(s32 *)(*(s8 **)(arg0 + 0xB0) + 0x5C)))((void *)((s32)*(s16 *)(*(s8 **)(arg0 + 0xB0) + 0x58) + (s32)arg0), 4.0f);
        *(s16 *)(arg0 + 0x76) = (s16) (0.125f * (0, 255.0f));
        *(s16 *)(arg0 + 0x78) = (s16) (0.0625f * (0, 255.0f));
        *(s16 *)(arg0 + 0x7A) = (s16) (0.0625f * (0, 255.0f));
        *(s16 *)(arg0 + 0x7C) = (s16) (0.8f * (0, 255.0f));
        *(s16 *)(arg0 + 0x8A) = 1;
        *(s16 *)(arg0 + 0xE0) = (s16) (0.25f * (0, 255.0f));
        s16d = (s32) (D_8034790C * (0, 255.0f));
        *(s16 *)(arg0 + 0x7E) = (s16) ((f32)1.0 * (0, 255.0f));
        *(s16 *)(arg0 + 0x80) = (s16) ((f32)1.0 * (0, 255.0f));
        *(s16 *)(arg0 + 0x82) = (s16) ((f32)1.0 * (0, 255.0f));
        *(s16 *)(arg0 + 0x84) = (s16) ((f32)1.0 * (0, 255.0f));
        *(s16 *)(arg0 + 0xE2) = (s16) s16d;
        *(s16 *)(arg0 + 0xE4) = (s16) s16d;
        *(s16 *)(arg0 + 0xE6) = (s16) (0.8f * (0, 255.0f));
        ((void (*)(void *, f32, s32, s32))(*(s32 *)(*(s8 **)(arg0 + 0xB0) + 0x6C)))((void *)((s32)*(s16 *)(*(s8 **)(arg0 + 0xB0) + 0x68) + (s32)arg0), (f32)1.0, (s32)(0.0625f * (0, 255.0f)), (s32)(0.8f * (0, 255.0f)));
    }
    return arg0;
}

