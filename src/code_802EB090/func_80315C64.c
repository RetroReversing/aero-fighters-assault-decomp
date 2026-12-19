#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void SystemHeap_RunBlockFunc8(void *, s32, s32, void *);
s32 func_802C490C(void *);
void func_802D68D0(void *);
void func_803172C4(void *);
void func_8031DD80(void *);
extern s32 D_803471C0;

void *func_80315C64(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x1394)) != NULL)) {
        func_803172C4(arg0);
        *(s32 **)((u8 *)arg0 + 0x1A0) = &D_803471C0;
        func_802D68D0((u8 *)arg0 + 0x1A4);
        SystemHeap_RunBlockFunc8((u8 *)arg0 + 0x2AC, 3, 0x194, func_802C490C);
        SystemHeap_RunBlockFunc8((u8 *)arg0 + 0x768, 3, 0x194, func_802C490C);
        func_802C490C((u8 *)arg0 + 0xC24);
        func_8031DD80((u8 *)arg0 + 0xDF4);
    }
    return arg0;
}

