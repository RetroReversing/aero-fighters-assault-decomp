#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void func_8031D79C(void *);
void func_8031D8D0(void *);
void func_8031D9FC(void *);
void func_8031DB28(void *);
void func_8031DC5C(void *);
void func_8031DD80(void *);
void func_8031DED8(void *);
void func_8031E028(void *);

void *func_802B3500(void *arg0) {
    
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x1594)) != NULL)) {
        func_8031DD80(arg0);
        func_8031DED8((char *)arg0 + 0x5A0);
        func_8031DB28((char *)arg0 + 0xB40);
        func_8031E028((char *)arg0 + 0xC30);
        func_8031D79C((char *)arg0 + 0x11D0);
        func_8031D8D0((char *)arg0 + 0x12C0);
        func_8031D9FC((char *)arg0 + 0x13B0);
        func_8031DC5C((char *)arg0 + 0x14A0);
    }
    return arg0;
}
