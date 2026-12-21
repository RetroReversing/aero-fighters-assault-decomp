void *systemHeapMalloc(s32);
s32 initSubObjBlock(void *);
extern s32 gBeamObjVtable;

/* Allocates a 0x12C-byte beam object if none is given, initializes its base block, and sets the beam vtable and default fields. */ void *initBeamObjBlock(void *obj) {
    if (obj != NULL || (obj = systemHeapMalloc(0x12C)) != NULL) {
        initSubObjBlock(obj);
        *((s32 **) (((char *) obj) + 0x7C)) = &gBeamObjVtable;
        *((s32 *) (((char *) obj) + 4)) = 0xFFFF;
        *((s16 *) (((char *) obj) + 0x80)) = 0;
    }
    return obj;
}
