#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32 size);
void SystemHeap_RunBlockFunc8(void *p, s32 a, s32 b, void *f);
void func_8031C8A0(void *p);
void func_8031C530(void *p);
void func_8031DC5C(void *p);
void func_8028A440(void);
void func_8031C9C8(void);
void func_8031FD00(void);

void *func_80289710(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x18A8)) != NULL)) {
        func_8031C8A0(arg0);
        SystemHeap_RunBlockFunc8((u8 *)arg0 + 0xF0, 5, 0x258, func_8031C9C8);
        func_8031C530((u8 *)arg0 + 0xCA8);
        SystemHeap_RunBlockFunc8((u8 *)arg0 + 0xD98, 5, 0x1DC, func_8031FD00);
        func_8031DC5C((u8 *)arg0 + 0x16E4);
        SystemHeap_RunBlockFunc8((u8 *)arg0 + 0x17D4, 5, 0xC, func_8028A440);
        SystemHeap_RunBlockFunc8((u8 *)arg0 + 0x1810, 5, 0xC, func_8028A440);
        SystemHeap_RunBlockFunc8((u8 *)arg0 + 0x184C, 5, 0xC, func_8028A440);
    }
    return arg0;
}

