#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80246C70();
s32 osVirtualToPhysical();
extern char gVtoPTaskBuf[];
extern s32 gVtoPTaskPtr0;
extern s32 gVtoPTaskPtr1;
extern s32 gVtoPTaskPtr2;
extern s32 gVtoPTaskPtr3;
extern s32 gVtoPTaskPtr4;
extern s32 gVtoPTaskPtr5;
extern s32 gVtoPTaskPtr6;

/* Copies the 0x40-byte RSP task into gVtoPTaskBuf and converts each non-null task pointer from virtual to physical address. Returns the buffer. */
s32 *func_8023D820(s32 task) {
    func_80246C70(task, gVtoPTaskBuf, 0x40);
    if (gVtoPTaskPtr0 != 0) {
        gVtoPTaskPtr0 = osVirtualToPhysical(gVtoPTaskPtr0);
    }
    if (gVtoPTaskPtr1 != 0) {
        gVtoPTaskPtr1 = osVirtualToPhysical(gVtoPTaskPtr1);
    }
    if (gVtoPTaskPtr2 != 0) {
        gVtoPTaskPtr2 = osVirtualToPhysical(gVtoPTaskPtr2);
    }
    if (gVtoPTaskPtr3 != 0) {
        gVtoPTaskPtr3 = osVirtualToPhysical(gVtoPTaskPtr3);
    }
    if (gVtoPTaskPtr4 != 0) {
        gVtoPTaskPtr4 = osVirtualToPhysical(gVtoPTaskPtr4);
    }
    if (gVtoPTaskPtr5 != 0) {
        gVtoPTaskPtr5 = osVirtualToPhysical(gVtoPTaskPtr5);
    }
    if (gVtoPTaskPtr6 != 0) {
        gVtoPTaskPtr6 = osVirtualToPhysical(gVtoPTaskPtr6);
    }
    return gVtoPTaskBuf;
}
