void *systemHeapMalloc(s32);
s32 systemHeapForEachBlock(void *, s32, s32, s32 *);
s32 initSubObjectBlock(void *);
s32 initBlockPoolObjC(void *);
extern s32 D_8033A434;
extern s32 allocBlock12IfNull;

/* Allocates (if obj is NULL) and initialises a 0x5A0-byte block-pool object: sets up its 100-entry block list at +0xF0, the default scale/speed floats and the state fields. */ void *allocBlockPoolObjC(void *obj) {
    if ((obj != NULL) || (obj = systemHeapMalloc(0x5A0), (obj != NULL))) {
        initSubObjectBlock(obj);
        systemHeapForEachBlock((u8 *)obj + 0xF0, 0x64, 0xC, &allocBlock12IfNull);
        *(void **)((u8 *)obj + 0xB4) = ((u8 *)obj + 0xF0);
        *(s16 *)((u8 *)obj + 0xBC) = 9;
        *(s32 **)((u8 *)obj + 0xB8) = &D_8033A434;
        *(s16 *)((u8 *)obj + 0xE4) = 0;
        *(s16 *)((u8 *)obj + 0xE6) = 0x64;
        *(f32 *)((u8 *)obj + 0xD4) = 4.95f;
        *(f32 *)((u8 *)obj + 0x64) = 4.95f;
        *(f32 *)((u8 *)obj + 0xE0) = 0.8084074f;
        initBlockPoolObjC(obj);
    }
    return obj;
}
