#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 SystemHeap_Malloc();
s32 allocSubObjectBlock();
s32 initDerivedSubObject();

/* Uses obj if given, otherwise allocates a 0x1E4-byte sub-object; sets up its sub-object block and initializes the derived sub-object at +0xF0. */ s32 func_802B3320(s32 obj) {
    s32 newObj;

    if ((obj) || (newObj = SystemHeap_Malloc(0x1E4), obj = newObj, (newObj != 0))) {
        allocSubObjectBlock(obj);
        initDerivedSubObject(obj + 0xF0, obj);
    }
    return obj;
}

