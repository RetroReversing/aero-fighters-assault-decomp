void *systemHeapMalloc(s32);
s32 systemHeapForEachBlock(void *, s32, s32, s32 *);
s32 initSubObjectBlock(void *);
s32 resetSubObjectFields(void *);
extern s32 D_8032CE40;
extern s32 allocBlock12IfNull;

/* Allocates a large sub-object (0x258 bytes) if none is supplied, initialises it, and sets its block list, default colours and scale. */
void *createLargeSubObject(void *obj) {

    if ((obj != NULL) || (obj = systemHeapMalloc(0x258), (obj != NULL))) {
        initSubObjectBlock(obj);
        systemHeapForEachBlock((u8 *)obj + 0xF0, 0x1E, 0xC, &allocBlock12IfNull);
        *(void **)((u8 *)obj + 0xB4) = (u8 *)obj + 0xF0;
        *(s16 *)((u8 *)obj + 0xBC) = 9;
        *(s32 **)((u8 *)obj + 0xB8) = &D_8032CE40;
        *(s16 *)((u8 *)obj + 0xE4) = 1;
        *(s16 *)((u8 *)obj + 0xE6) = 0x1E;
        *(f32 *)((u8 *)obj + 0xD4) = 0.5f;
        *(f32 *)((u8 *)obj + 0x64) = 0.5f;
        *(f32 *)((u8 *)obj + 0xE0) = 8.0f;
        resetSubObjectFields(obj);
    }
    return obj;
}
