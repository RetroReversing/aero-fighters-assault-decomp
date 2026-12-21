void *systemHeapMalloc(s32);
extern s32 D_80347650;

/* Allocates (if needed) and zeroes the 0xB4-byte sub-object base; callers then set their vtable. */ void *initSubObjectBase(void *obj) {
    if ((obj != NULL) || ((obj = systemHeapMalloc(0xB4)) != NULL)) {
        *(s32 **)((u8 *)obj + 0xB0) = &D_80347650;
        if (obj == (void *)-0x44) {
            systemHeapMalloc(0xC);
        }
        if (obj == (void *)-0x50) {
            systemHeapMalloc(0xC);
        }
        { *(s16 *)((u8 *)obj + 0x68) = -2; *(s16 *)((u8 *)obj + 0x88) = 1; }
        *(s8 *)((u8 *)obj + 0xAC) = 0;
        *(s16 *)((u8 *)obj + 0x86) = 0;
        *(s16 *)((u8 *)obj + 0x70) = 0x14;
        *(s8 *)((u8 *)obj + 0x74) = 0;
        *(s16 *)((u8 *)obj + 0x8A) = 0;
        *(f32 *)((u8 *)obj + 0x4C) = 1.0f;
        *(f32 *)((u8 *)obj + 0x48) = 1.0f;
        *(f32 *)((u8 *)obj + 0x44) = 1.0f;
        *(f32 *)((u8 *)obj + 0x60) = 100000.0f;
        *(f32 *)((u8 *)obj + 0x64) = 100000.0f;
        *(f32 *)((u8 *)obj + 0x6C) = 2000.0f;
        *(s16 *)((u8 *)obj + 0x76) = (s16)(1.0f * (0, 255.0f));
        *(s16 *)((u8 *)obj + 0x78) = (s16)(1.0f * (0, 255.0f));
        *(s16 *)((u8 *)obj + 0x7A) = (s16)(1.0f * (0, 255.0f));
        *(s16 *)((u8 *)obj + 0x7C) = (s16)(1.0f * (0, 255.0f));
        *(s16 *)((u8 *)obj + 0x84) = (s16)(1.0f * (0, 255.0f));
        *(s16 *)((u8 *)obj + 0x7E) = (s16)(0.0f * (0, 255.0f));
        *(s16 *)((u8 *)obj + 0x80) = (s16)(0.0f * (0, 255.0f));
        *(s16 *)((u8 *)obj + 0x82) = (s16)(0.0f * (0, 255.0f));
        *(f32 *)((u8 *)obj + 0x5C) = 0.0f;
        *(f32 *)((u8 *)obj + 0xA8) = 0.0f;
        *(f32 *)((u8 *)obj + 0x94) = 0.0f;
        *(f32 *)((u8 *)obj + 0x90) = 0.0f;
        *(f32 *)((u8 *)obj + 0x50) = 0.0f;
        *(f32 *)((u8 *)obj + 0x54) = 0.0f;
        *(f32 *)((u8 *)obj + 0x58) = 0.0f;
    }
    return obj;
}
