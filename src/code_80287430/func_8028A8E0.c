#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, void *);
void func_8031E188(void *);
extern void func_8028A440(void);
extern s32 func_8031FA08;

void *func_8028A8E0(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x1308)) != NULL)) {
        func_8031E188(arg0);
        SystemHeap_RunBlockFunc8((u8 *)arg0 + 0xF0, 0xF, 0x11C, &func_8031FA08);
        SystemHeap_RunBlockFunc8((u8 *)arg0 + 0x1194, 0xF, 0xC, func_8028A440);
        SystemHeap_RunBlockFunc8((u8 *)arg0 + 0x1248, 0xF, 0xC, func_8028A440);
    }
    return arg0;
}
