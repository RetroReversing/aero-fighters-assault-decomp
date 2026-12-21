extern void *systemHeapMalloc(s32);
extern s32 systemHeapForEachBlock(void *, s32, s32, void *);
extern s32 initHudBase(void *);
extern f32 D_80347910;
extern void allocBlock12IfNull(void);

/* Allocates (if needed) and initialises a medium object's HUD gauge: 10 segment blocks, default colours and values. */ void *initMediumObjHud(u8 *hud) {
    f32 fullScale;
    if ((hud != NULL) || ((hud = (u8 *)systemHeapMalloc(0x164)) != NULL)) {
        initHudBase(hud);
        systemHeapForEachBlock(hud + 0xEC, 0xA, 0xC, (void *)&allocBlock12IfNull);
        *(s16 *)(hud + 0) = 2;
        *(void **)(hud + 0xDC) = hud + 0xEC;
        *(s16 *)(hud + 0xB4) = 0xA;
        *(s16 *)(hud + 0xD6) = 0xA;
        { *(s16 *)(hud + 0x9C) = 0x18D; *(s16 *)(hud + 0xA6) = 1; }
        *(s16 *)(hud + 0x98) = 0x20;
        *(s16 *)(hud + 0x9A) = 0x20;
        *(f32 *)(hud + 0xA0) = 0.0f;
        *(s16 *)(hud + 0xA4) = 0;
        ((void (*)(void *, f32))(*(s32 *)(*(s8 **)(hud + 0xB0) + 0x54)))((void *)((s32)*(s16 *)(*(s8 **)(hud + 0xB0) + 0x50) + (s32)hud), fullScale = 1.0f);
        *(s16 *)(hud + 0x76) = (s16)(fullScale * 255.0f);
        *(s16 *)(hud + 0x8A) = 1;
        *(s16 *)(hud + 0x78) = (s16)(fullScale * 255.0f);
        *(s16 *)(hud + 0x7A) = (s16)(fullScale * 255.0f);
        *(s16 *)(hud + 0x7C) = (s16)(fullScale * 255.0f);
        *(s16 *)(hud + 0xE0) = (s16)(fullScale * 255.0f);
        *(s16 *)(hud + 0xE2) = (s16)(fullScale * 255.0f);
        *(s16 *)(hud + 0xE4) = (s16)(fullScale * 255.0f);
        *(s16 *)(hud + 0xE6) = (s16)(fullScale * 255.0f);
        *(f32 *)(hud + 0x64) = D_80347910;
        ((void (*)(void *, f32))(*(s32 *)(*(s8 **)(hud + 0xB0) + 0x6C)))((void *)((s32)*(s16 *)(*(s8 **)(hud + 0xB0) + 0x68) + (s32)hud), 0.0f);
    }
    return hud;
}
