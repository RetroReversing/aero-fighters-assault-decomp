void *systemHeapMalloc(s32);
extern s32 D_80347650;

void *initSubObjectBase(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = systemHeapMalloc(0xB4)) != NULL)) {
        *(s32 **)((u8 *)arg0 + 0xB0) = &D_80347650;
        if (arg0 == (void *)-0x44) {
            systemHeapMalloc(0xC);
        }
        if (arg0 == (void *)-0x50) {
            systemHeapMalloc(0xC);
        }
        { *(s16 *)((u8 *)arg0 + 0x68) = -2; *(s16 *)((u8 *)arg0 + 0x88) = 1; }
        *(s8 *)((u8 *)arg0 + 0xAC) = 0;
        *(s16 *)((u8 *)arg0 + 0x86) = 0;
        *(s16 *)((u8 *)arg0 + 0x70) = 0x14;
        *(s8 *)((u8 *)arg0 + 0x74) = 0;
        *(s16 *)((u8 *)arg0 + 0x8A) = 0;
        *(f32 *)((u8 *)arg0 + 0x4C) = 1.0f;
        *(f32 *)((u8 *)arg0 + 0x48) = 1.0f;
        *(f32 *)((u8 *)arg0 + 0x44) = 1.0f;
        *(f32 *)((u8 *)arg0 + 0x60) = 100000.0f;
        *(f32 *)((u8 *)arg0 + 0x64) = 100000.0f;
        *(f32 *)((u8 *)arg0 + 0x6C) = 2000.0f;
        *(s16 *)((u8 *)arg0 + 0x76) = (s16)(1.0f * (0, 255.0f));
        *(s16 *)((u8 *)arg0 + 0x78) = (s16)(1.0f * (0, 255.0f));
        *(s16 *)((u8 *)arg0 + 0x7A) = (s16)(1.0f * (0, 255.0f));
        *(s16 *)((u8 *)arg0 + 0x7C) = (s16)(1.0f * (0, 255.0f));
        *(s16 *)((u8 *)arg0 + 0x84) = (s16)(1.0f * (0, 255.0f));
        *(s16 *)((u8 *)arg0 + 0x7E) = (s16)(0.0f * (0, 255.0f));
        *(s16 *)((u8 *)arg0 + 0x80) = (s16)(0.0f * (0, 255.0f));
        *(s16 *)((u8 *)arg0 + 0x82) = (s16)(0.0f * (0, 255.0f));
        *(f32 *)((u8 *)arg0 + 0x5C) = 0.0f;
        *(f32 *)((u8 *)arg0 + 0xA8) = 0.0f;
        *(f32 *)((u8 *)arg0 + 0x94) = 0.0f;
        *(f32 *)((u8 *)arg0 + 0x90) = 0.0f;
        *(f32 *)((u8 *)arg0 + 0x50) = 0.0f;
        *(f32 *)((u8 *)arg0 + 0x54) = 0.0f;
        *(f32 *)((u8 *)arg0 + 0x58) = 0.0f;
    }
    return arg0;
}
