#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 func_8028BEB0(void *);
s32 func_802C490C(void *);
extern s32 D_80345FD0;

void *func_803056B8(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0xC5C)) != NULL)) {
        func_8028BEB0(arg0);
        *(s32 *)((s8 *)arg0 + 0x1A0) = (s32)&D_80345FD0;
        func_802C490C((s8 *)arg0 + 0x448);
        func_802C490C((s8 *)arg0 + 0x5DC);
        func_802C490C((s8 *)arg0 + 0x770);
        func_802C490C((s8 *)arg0 + 0x904);
        func_802C490C((s8 *)arg0 + 0xA98);
        *(s8 *)((s8 *)arg0 + 0xC40) = 0x37;
        *(s8 *)((s8 *)arg0 + 0xC41) = 0x37;
        *(s8 *)((s8 *)arg0 + 0xC54) = 0;
    }
    return arg0;
}
