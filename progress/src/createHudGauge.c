#ifdef __cplusplus
extern "C" {
#endif
extern void *systemHeapMalloc(s32);
extern s32 systemHeapForEachBlock(void *, s32, s32, void *);
extern s32 initHudBase(void *);
extern void allocBlock12IfNull(void);
void *createHudGauge(u8 *gauge);
#ifdef __cplusplus
}
#endif

/* Initialises a HUD gauge, allocating it from the system heap if none is supplied, then sets its default layout, colours and sub-object callbacks. */ void *createHudGauge(u8 *gauge) {
    u8 *barBlocks;
    if ((gauge != NULL) || ((gauge = (u8 *)systemHeapMalloc(0x11C)) != NULL)) {
        initHudBase(gauge);
        barBlocks = gauge + 0xEC;
        systemHeapForEachBlock(barBlocks, 4, 0xC, (void *)&allocBlock12IfNull);
        *(s16 *)(gauge + 0) = 1;
        *(void **)(gauge + 0xDC) = barBlocks;
        *(s16 *)(gauge + 0xB4) = 4;
        *(s16 *)(gauge + 0xD6) = 8;
        { *(s16 *)(gauge + 0x9C) = 0x199; *(s16 *)(gauge + 0xA6) = 0xE; }
        *(s16 *)(gauge + 0x98) = 0x20;
        *(s16 *)(gauge + 0x9A) = 0x20;
        *(f32 *)(gauge + 0xA0) = 15.0f;
        *(s16 *)(gauge + 0xA4) = 1;
        ((void (*)(void *, f32))(*(s32 *)(*(s8 **)(gauge + 0xB0) + 0x54)))((void *)((s32)*(s16 *)(*(s8 **)(gauge + 0xB0) + 0x50) + (s32)gauge), 3.0f);
        *(s16 *)(gauge + 0x76) = (s16)(1.0f * (0, 255.0f));
        *(s16 *)(gauge + 0x78) = (s16)(0.5f * (0, 255.0f));
        *(s16 *)(gauge + 0x7A) = (s16)(0.25f * (0, 255.0f));
        *(s16 *)(gauge + 0x7C) = (s16)(1.0f * (0, 255.0f));
        *(s16 *)(gauge + 0x8A) = 1;
        *(s16 *)(gauge + 0xE0) = (s16)(1.0f * (0, 255.0f));
        *(s16 *)(gauge + 0xE2) = (s16)(1.0f * (0, 255.0f));
        *(s16 *)(gauge + 0xE4) = (s16)(1.0f * (0, 255.0f));
        *(s16 *)(gauge + 0xE6) = (s16)(1.0f * (0, 255.0f));
        ((void (*)(void *, f32))(*(s32 *)(*(s8 **)(gauge + 0xB0) + 0x6C)))((void *)((s32)*(s16 *)(*(s8 **)(gauge + 0xB0) + 0x68) + (s32)gauge), 1.0f);
    }
    return gauge;
}
