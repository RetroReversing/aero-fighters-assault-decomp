void *systemHeapMalloc(s32);
s32 systemHeapForEachBlock(void *, s32, s32, s32 *);
s32 initSubObjectBlock(void *);
s32 initSubObjectParamsAlt(void *);
extern s32 D_80338F1C;
extern s32 allocBlock12IfNull;

/* Variant of allocBlockPoolObj with its own data block and update step. Allocates the object from the system heap when obj is NULL; returns it. */
void *allocBlockPoolObjB(void *obj)
{
    if ((obj != NULL) || (obj = systemHeapMalloc(0x5A0), (obj != NULL)))
    {
        initSubObjectBlock(obj);
        systemHeapForEachBlock((u8 *)obj + 0xF0, 0x64, 0xC, &allocBlock12IfNull);
        *(void **)((u8 *)obj + 0xB4) = ((u8 *)obj + 0xF0);
        *(s16 *)((u8 *)obj + 0xBC) = 9;
        *(s32 **)((u8 *)obj + 0xB8) = &D_80338F1C;
        *(s16 *)((u8 *)obj + 0xE4) = 1;
        *(s16 *)((u8 *)obj + 0xE6) = 0x64;
        *(f32 *)((u8 *)obj + 0xD4) = 15.0f;
        *(f32 *)((u8 *)obj + 0x64) = 15.0f;
        *(f32 *)((u8 *)obj + 0xE0) = 0.13333334f;
        initSubObjectParamsAlt(obj);
    }
    return obj;
}
