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
void *func_8031F81C(u8 *gauge);
#ifdef __cplusplus
}
#endif

/* Sets up a 0x1DC-byte HUD gauge: base init, default size and colours, then its two sub-widgets from the vtable at +0xB0. */
void *func_8031F81C(u8 *gauge) {
    s32 s16d;
    if ((gauge != NULL) || ((gauge = (u8 *)SystemHeap_Malloc(0x1DC)) != NULL)) {
        func_8031F520(gauge);
        SystemHeap_RunBlockFunc8(gauge + 0xEC, 0x14, 0xC, (void *)&func_8028A440);
        *(s16 *)(gauge + 0) = 0x1D;
        *(void **)(gauge + 0xDC) = gauge + 0xEC;
        *(s16 *)(gauge + 0xB4) = 0x14;
        *(s16 *)(gauge + 0xD6) = 0x14;
        { *(s16 *)(gauge + 0x9C) = 0x18D; *(s16 *)(gauge + 0xA6) = 1; }
        *(s16 *)(gauge + 0x98) = 0x20;
        *(s16 *)(gauge + 0x9A) = 0x20;
        *(f32 *)(gauge + 0xA0) = 0.0f;
        *(s16 *)(gauge + 0xA4) = 0;
        ((void (*)(void *, f32))(*(s32 *)(*(s8 **)(gauge + 0xB0) + 0x54)))((void *)((s32)*(s16 *)(*(s8 **)(gauge + 0xB0) + 0x50) + (s32)gauge), 7.0f);
        ((void (*)(void *, f32))(*(s32 *)(*(s8 **)(gauge + 0xB0) + 0x5C)))((void *)((s32)*(s16 *)(*(s8 **)(gauge + 0xB0) + 0x58) + (s32)gauge), 4.0f);
        *(s16 *)(gauge + 0x76) = (s16) (0.125f * (0, 255.0f));
        *(s16 *)(gauge + 0x78) = (s16) (0.0625f * (0, 255.0f));
        *(s16 *)(gauge + 0x7A) = (s16) (0.0625f * (0, 255.0f));
        *(s16 *)(gauge + 0x7C) = (s16) (0.8f * (0, 255.0f));
        *(s16 *)(gauge + 0x8A) = 1;
        *(s16 *)(gauge + 0xE0) = (s16) (0.25f * (0, 255.0f));
        s16d = (s32) (D_8034790C * (0, 255.0f));
        *(s16 *)(gauge + 0x7E) = (s16) ((f32)1.0 * (0, 255.0f));
        *(s16 *)(gauge + 0x80) = (s16) ((f32)1.0 * (0, 255.0f));
        *(s16 *)(gauge + 0x82) = (s16) ((f32)1.0 * (0, 255.0f));
        *(s16 *)(gauge + 0x84) = (s16) ((f32)1.0 * (0, 255.0f));
        *(s16 *)(gauge + 0xE2) = (s16) s16d;
        *(s16 *)(gauge + 0xE4) = (s16) s16d;
        *(s16 *)(gauge + 0xE6) = (s16) (0.8f * (0, 255.0f));
        ((void (*)(void *, f32, s32, s32))(*(s32 *)(*(s8 **)(gauge + 0xB0) + 0x6C)))((void *)((s32)*(s16 *)(*(s8 **)(gauge + 0xB0) + 0x68) + (s32)gauge), (f32)1.0, (s32)(0.0625f * (0, 255.0f)), (s32)(0.8f * (0, 255.0f)));
    }
    return gauge;
}

