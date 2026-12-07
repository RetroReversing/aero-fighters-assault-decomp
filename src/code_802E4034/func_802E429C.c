#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802C490C(void *);
void *SystemHeap_Malloc(u32);
s32 func_802D50C0(void *);
s32 func_802FD054(void *);
s32 func_8030338C(void *);
s32 func_803172C4(void *);
s32 func_8031C658(void *);
extern s32 D_80343A40;

void *func_802E429C(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x152C)) != NULL)) {
        func_803172C4(arg0);
        *(s32 *)((s8 *)arg0 + 0x1A0) = (s32)&D_80343A40;
        func_802D50C0((s8 *)arg0 + 0x1A4);
        func_8031C658((s8 *)arg0 + 0x2B8);
        func_8031C658((s8 *)arg0 + 0x3A8);
        func_802FD054((s8 *)arg0 + 0x498);
        func_8030338C((s8 *)arg0 + 0x96C);
        func_8030338C((s8 *)arg0 + 0x9E0);
        func_8030338C((s8 *)arg0 + 0xA54);
        func_8030338C((s8 *)arg0 + 0xAC8);
        func_8030338C((s8 *)arg0 + 0xB3C);
        func_8030338C((s8 *)arg0 + 0xBB0);
        func_8030338C((s8 *)arg0 + 0xC24);
        func_8030338C((s8 *)arg0 + 0xC98);
        func_8030338C((s8 *)arg0 + 0xD0C);
        func_8030338C((s8 *)arg0 + 0xD80);
        func_8030338C((s8 *)arg0 + 0xDF4);
        func_8030338C((s8 *)arg0 + 0xE68);
        func_802C490C((s8 *)arg0 + 0xEDC);
        func_802C490C((s8 *)arg0 + 0x1070);
        func_802C490C((s8 *)arg0 + 0x1204);
        func_802C490C((s8 *)arg0 + 0x1398);
        *(s32 *)((s8 *)arg0 + 4) = 0xFFFF;
        *(s8 *)((s8 *)arg0 + 0x790) = 0;
    }
    return arg0;
}
