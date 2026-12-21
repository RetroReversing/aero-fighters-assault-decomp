void *systemHeapMalloc(s32);
s32 systemHeapForEachBlock(void *, s32, s32, s32 *);
s32 initSubObjectBlock(void *);
s32 initAltSubObjectDefaults(void *);
extern s32 D_8032FA4C;
extern s32 allocBlock12IfNull;

/* Allocates a 0x21C-byte sub-object if obj is NULL, then sets up its 25-entry pool at +0xF0 and its default fields and tuning floats. */ void *allocSubObjectWithPool(void *obj) {
    if ((obj != NULL) || (obj = systemHeapMalloc(0x21C), (obj != NULL))) {
        initSubObjectBlock(obj);
        systemHeapForEachBlock((u8 *)obj + 0xF0, 0x19, 0xC, &allocBlock12IfNull);
        *(void **)((u8 *)obj + 0xB4) = ((u8 *)obj + 0xF0);
        *(s16 *)((u8 *)obj + 0xBC) = 9;
        *(s32 **)((u8 *)obj + 0xB8) = &D_8032FA4C;
        *(s16 *)((u8 *)obj + 0xE4) = 1;
        *(s16 *)((u8 *)obj + 0xE6) = 0x19;
        *(f32 *)((u8 *)obj + 0xD4) = 3.0f;
        *(f32 *)((u8 *)obj + 0x64) = 3.0f;
        *(f32 *)((u8 *)obj + 0xE0) = 1.6666666f;
        initAltSubObjectDefaults(obj);
    }
    return obj;
}
