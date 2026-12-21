#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802CD2D8(void *);
s32 updateSelectorMenu(s32);

s32 func_802CCAD0(void *arg0) {
    u8 var_a2;
    void *temp_v1;
    void *temp_v0_2;
    void *arg1;
    void *temp;

    arg1 = arg0;
    var_a2 = 1;
    switch (*(u8 *)((s8 *)arg0 + 0x18)) {
    case 8:
        temp = *(void **)((s8 *)arg1 + 0xC);
        { void *__fence_temp; do { __fence_temp = temp; } while (0); temp_v1 = __fence_temp; }
        temp_v0_2 = *(void **)((s8 *)temp_v1 + 0xB8);
        var_a2 = 1;
        if ((*(s32 (**)(void *))((s8 *)temp_v0_2 + 0xC))((s8 *)temp_v1 + *(s16 *)((s8 *)temp_v0_2 + 8)) == 0) {
            func_802CD2D8(arg1);
            var_a2 = 0;
        }
        break;
    case 9:
        var_a2 = 1;
        if (updateSelectorMenu(*(s32 *)((s8 *)arg1 + 0x10)) == 0) {
            func_802CD2D8(arg1);
            var_a2 = 0;
        }
        break;
    }
    return var_a2 & 0xFF;
}
