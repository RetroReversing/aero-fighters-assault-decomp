#include "decompdecomp_sync_27800a6146ce2b7a291c.h"
#line 1 "func.c"
void func_802C6A1C(void) {
    CtorEntry* ctorEntry = (CtorEntry*)&D_80326B10;
    u32 nextOffset = ctorEntry->nextOffset;
    CtorEntry* prevEntry = NULL;

    while (nextOffset != 0) {
        ctorEntry = (CtorEntry*)((s32)ctorEntry + nextOffset);

        if (ctorEntry->func != NULL) {
            ctorEntry->func();
        }

        nextOffset = ctorEntry->nextOffset;
        ctorEntry->nextOffset = (s32)prevEntry;
        prevEntry = ctorEntry;
    }

    D_80326B10 = prevEntry;
}

