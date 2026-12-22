extern void *systemHeapMalloc(s32);
extern s32 systemHeapForEachBlock(void *, s32, s32, void *);
extern s32 initHudBase(void *);
extern void allocBlock12IfNull(void);
extern s32 D_8033D990;

/* Allocates (if needed) and initialises a 0x1DC-byte HUD gauge object with default layout, sizes, colours and sub-object setup; returns it. */ void *initHudGaugeObj(u8 *gauge) {
    f32 maxByte;
    if ((gauge != NULL) || ((gauge = (u8 *)systemHeapMalloc(0x1DC)) != NULL)) {
        initHudBase(gauge);
        systemHeapForEachBlock(gauge + 0xEC, 0x14, 0xC, (void *)&allocBlock12IfNull);
        *(s16 *)(gauge + 0) = 3;
        *(void **)(gauge + 0xDC) = gauge + 0xEC;
        *(s16 *)(gauge + 0xB4) = 0x14;
        *(s16 *)(gauge + 0xD6) = 0xF;
        { *(s16 *)(gauge + 0x9C) = 0x199; *(s16 *)(gauge + 0xA6) = 0xE; *(s16 *)(gauge + 0xA4) = 1; }
        *(s16 *)(gauge + 0x98) = 0x20;
        *(s16 *)(gauge + 0x9A) = 0x20;
        *(f32 *)(gauge + 0xA0) = 15.0f;
        ((void (*)(void *, f32))(*(s32 *)(*(s8 **)(gauge + 0xB0) + 0x54)))((void *)((s32)*(s16 *)(*(s8 **)(gauge + 0xB0) + 0x50) + (s32)gauge), 30.0f);
        ((void (*)(void *, f32))(*(s32 *)(*(s8 **)(gauge + 0xB0) + 0x5C)))((void *)((s32)*(s16 *)(*(s8 **)(gauge + 0xB0) + 0x58) + (s32)gauge), 2.5f);
        maxByte = 255.0f;
        *(s16 *)(gauge + 0xE0) = (s16)((f32)1.0 * maxByte);
        *(s16 *)(gauge + 0xE2) = (s16)(0.85f * maxByte);
        *(s16 *)(gauge + 0xE4) = (s16)(0.1f * maxByte);
        *(s16 *)(gauge + 0xE6) = (s16)((f32)1.0 * maxByte);
        *(s16 *)(gauge + 0x7C) = (s16)((f32)1.0 * maxByte);
        *(s16 *)(gauge + 0x76) = (s16)((f32)1.0 * maxByte);
        *(s16 *)(gauge + 0x78) = (s16)(0.25f * maxByte);
        *(s16 *)(gauge + 0x7A) = (s16)((f32)0.0 * maxByte);
        *(s16 *)(gauge + 0x8A) = 1;
        *(f32 *)(gauge + 0x64) = 2.0f;
        ((void (*)(void *, void *, s32))(*(s32 *)(*(s8 **)(gauge + 0xB0) + 0x64)))((void *)((s32)*(s16 *)(*(s8 **)(gauge + 0xB0) + 0x60) + (s32)gauge), &D_8033D990, 8);
        ((void (*)(void *, f32))(*(s32 *)(*(s8 **)(gauge + 0xB0) + 0x6C)))((void *)((s32)*(s16 *)(*(s8 **)(gauge + 0xB0) + 0x68) + (s32)gauge), 5.0f);
        ((void (*)(void *, s32))(*(s32 *)(*(s8 **)(gauge + 0xB0) + 0x74)))((void *)((s32)*(s16 *)(*(s8 **)(gauge + 0xB0) + 0x70) + (s32)gauge), 1);
        *(s16 *)(gauge + 0x70) = 0x14;
    }
    return gauge;
}
