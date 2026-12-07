#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80231A24(s32 *, s32 *, void *);
extern s32 D_8032BBF4;
extern s32 D_8032BC08;

void func_80318CB4(void *arg0, s32 arg1) {
    void *temp_v0;
    u8 *var_v1;

    var_v1 = *(u8 **)((s8 *)arg0 + 0xC);
    if (var_v1 == NULL) {
        func_80231A24(&D_8032BBF4, &D_8032BC08, arg0);
        *(s32 *)0 = (s32)(0x29A);
        var_v1 = *(u8 **)((s8 *)arg0 + 0xC);
    }
    temp_v0 = *(void **)(var_v1 + 0xD8);
    ((void (*)(void *, s32))(*(s32 *)((s8 *)temp_v0 + 0x84)))((s8 *)(*(s16 *)((s8 *)temp_v0 + 0x80)) + (s32)var_v1, arg1);
}
