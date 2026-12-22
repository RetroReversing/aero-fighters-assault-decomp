void *systemHeapMalloc(s32 size);
void systemHeapForEachBlock(void *p, s32 a, s32 b, void *f);
void initAltSubObject(void *p);
void allocSubObjectBlock(void *p);
void initAuxSubObject(void *p);
void allocBlock12IfNull(void);
void createLargeSubObject(void);
void initHudGaugeObj(void);

/* Initializes a 0x18A8-byte large object: allocates it if no object is given, then sets up its sub-objects and block lists. */
void *initLargeObj(void *obj) {
    if ((obj != NULL) || ((obj = systemHeapMalloc(0x18A8)) != NULL)) {
        initAltSubObject(obj);
        systemHeapForEachBlock((u8 *)obj + 0xF0, 5, 0x258, createLargeSubObject);
        allocSubObjectBlock((u8 *)obj + 0xCA8);
        systemHeapForEachBlock((u8 *)obj + 0xD98, 5, 0x1DC, initHudGaugeObj);
        initAuxSubObject((u8 *)obj + 0x16E4);
        systemHeapForEachBlock((u8 *)obj + 0x17D4, 5, 0xC, allocBlock12IfNull);
        systemHeapForEachBlock((u8 *)obj + 0x1810, 5, 0xC, allocBlock12IfNull);
        systemHeapForEachBlock((u8 *)obj + 0x184C, 5, 0xC, allocBlock12IfNull);
    }
    return obj;
}
