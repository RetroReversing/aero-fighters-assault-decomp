#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32 size);
void systemHeapForEachBlock(void *p, s32 a, s32 b, void *f);
void initAltSubObject(void *p);
void allocSubObjectBlock(void *p);
void initAuxSubObject(void *p);
void func_8028A440(void);
void func_8031C9C8(void);
void func_8031FD00(void);

/* Initializes a 0x18A8-byte large object: allocates it if no object is given, then sets up its sub-objects and block lists. */
void *func_80289710(void *obj) {
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0x18A8)) != NULL)) {
        initAltSubObject(obj);
        systemHeapForEachBlock((u8 *)obj + 0xF0, 5, 0x258, func_8031C9C8);
        allocSubObjectBlock((u8 *)obj + 0xCA8);
        systemHeapForEachBlock((u8 *)obj + 0xD98, 5, 0x1DC, func_8031FD00);
        initAuxSubObject((u8 *)obj + 0x16E4);
        systemHeapForEachBlock((u8 *)obj + 0x17D4, 5, 0xC, func_8028A440);
        systemHeapForEachBlock((u8 *)obj + 0x1810, 5, 0xC, func_8028A440);
        systemHeapForEachBlock((u8 *)obj + 0x184C, 5, 0xC, func_8028A440);
    }
    return obj;
}

