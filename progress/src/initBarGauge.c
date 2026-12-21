extern void *systemHeapMalloc(s32);
extern s32 systemHeapForEachBlock(void *, s32, s32, void *);
extern s32 initHudBase(void *);
extern f32 D_8034791C;
extern void allocBlock12IfNull(void);

/* Allocates (if needed) and initialises a HUD bar gauge: sets its sprite block, default size, colours and value, and starts it at full scale. */ void *initBarGauge(u8 *gauge) {
    f32 unit;
    if ((gauge != NULL) || ((gauge = (u8 *)systemHeapMalloc(0x11C)) != NULL)) {
        initHudBase(gauge);
        systemHeapForEachBlock(gauge + 0xEC, 4, 0xC, (void *)&allocBlock12IfNull);
        *(s16 *)(gauge + 0) = 0x1E;
        *(void **)(gauge + 0xDC) = gauge + 0xEC;
        *(s16 *)(gauge + 0xB4) = 4;
        *(s16 *)(gauge + 0xD6) = 8;
        { *(s16 *)(gauge + 0x9C) = 0x1CF; *(s16 *)(gauge + 0xA6) = 1; }
        *(s16 *)(gauge + 0x98) = 0x20;
        *(s16 *)(gauge + 0x9A) = 0x20;
        *(f32 *)(gauge + 0xA0) = 2.0f;
        *(s16 *)(gauge + 0xA4) = 0;
        ((void (*)(void *, f32))(*(s32 *)(*(s8 **)(gauge + 0xB0) + 0x54)))((void *)((s32)*(s16 *)(*(s8 **)(gauge + 0xB0) + 0x50) + (s32)gauge), unit = 1.0f);
        *(s16 *)(gauge + 0x76) = (s16)(unit * 255.0f);
        *(s16 *)(gauge + 0x8A) = 1;
        *(s16 *)(gauge + 0x78) = (s16)(unit * 255.0f);
        *(s16 *)(gauge + 0x7A) = (s16)(unit * 255.0f);
        *(s16 *)(gauge + 0x7C) = (s16)(unit * 255.0f);
        *(s16 *)(gauge + 0xE0) = (s16)(unit * 255.0f);
        *(s16 *)(gauge + 0xE2) = (s16)(unit * 255.0f);
        *(s16 *)(gauge + 0xE4) = (s16)(unit * 255.0f);
        *(s16 *)(gauge + 0xE6) = (s16)(unit * 255.0f);
        *(f32 *)(gauge + 0x64) = D_8034791C;
    }
    return gauge;
}
