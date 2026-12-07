#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 func_8031C3FC(void *);
s32 func_8031DD28(void *);
extern s32 D_8033805C;
extern f32 D_8034780C;
extern f32 D_80347810;

void *func_8031DC5C(void *arg0) {
    f32 temp_f;
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0xF0)) != NULL)) {
        func_8031C3FC(arg0);
        temp_f = D_8034780C;
        *(s32 *)((s8 *)arg0 + 0xB4) = 0;
        *(s16 *)((s8 *)arg0 + 0xBC) = 8;
        *(s32 **)((s8 *)arg0 + 0xB8) = &D_8033805C;
        *(s16 *)((s8 *)arg0 + 0xE4) = 1;
        *(s16 *)((s8 *)arg0 + 0xE6) = 1;
        *(f32 *)((s8 *)arg0 + 0xD4) = temp_f;
        *(f32 *)((s8 *)arg0 + 0x64) = temp_f;
        *(f32 *)((s8 *)arg0 + 0xE0) = D_80347810;
        func_8031DD28(arg0);
    }
    return arg0;
}
