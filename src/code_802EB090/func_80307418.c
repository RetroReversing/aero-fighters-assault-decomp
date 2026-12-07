#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802C490C(void *);
void *SystemHeap_Malloc(s32);
s32 func_802D4780(void *);
s32 func_803172C4(void *);
extern s32 D_80346150;

void *func_80307418(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0xE10)) != NULL)) {
        func_803172C4(arg0);
        *(s32 *)((u8 *)arg0 + 0x1A0) = (s32)&D_80346150;
        func_802D4780((u8 *)arg0 + 0x1A4);
        func_802C490C((u8 *)arg0 + 0x494);
        func_802C490C((u8 *)arg0 + 0x628);
        func_802C490C((u8 *)arg0 + 0x7BC);
        func_802C490C((u8 *)arg0 + 0x950);
        func_802C490C((u8 *)arg0 + 0xAE4);
        func_802C490C((u8 *)arg0 + 0xC78);
        *(s8 *)((u8 *)arg0 + 0x470) = 0;
        *(s8 *)((u8 *)arg0 + 0xE0C) = 0;
        *(s8 *)((u8 *)arg0 + 0x47C) = 0;
        *(f32 *)((u8 *)arg0 + 0x368) = 0.0f;
        *(f32 *)((u8 *)arg0 + 0x370) = 0.0f;
        *(f32 *)((u8 *)arg0 + 0x474) = 0.0f;
        *(f32 *)((u8 *)arg0 + 0x490) = 0.0f;
        *(f32 *)((u8 *)arg0 + 0x378) = 0.0f;
        *(f32 *)((u8 *)arg0 + 0x374) = 7.0f;
        *(f32 *)((u8 *)arg0 + 0x37C) = 35.0f;
    }
    return arg0;
}
