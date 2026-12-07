#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, s32 *);
extern void func_8028A440(void);
extern s32 func_8031FD00;

void *func_8029ED40(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x1394)) != NULL)) {
        SystemHeap_RunBlockFunc8(arg0, 0xA, 0x1DC, &func_8031FD00);
        SystemHeap_RunBlockFunc8((char *)arg0 + 0x1298, 0xA, 0xC, (s32 *)func_8028A440);
        SystemHeap_RunBlockFunc8((char *)arg0 + 0x1310, 0xA, 0xC, (s32 *)func_8028A440);
    }
    return arg0;
}
