#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Stores the active flag at obj+0x18, then calls the sub-object's state handler: the on-handler at 0x1C/0x18 when active, the off-handler at 0x54/0x50 when not. */ void func_80287C54(s8 *obj, u8 active) {
    void *subObj;

    *(u8 *)(obj + 0x18) = active;
    if (!(active & 0xFF)) {
        subObj = *(void **)(obj + 0x11C);
        ((void (*)(s8 *, f32, void *))(*(s32 **)((s8 *)subObj + 0x54)))(*(s16 *)((s8 *)subObj + 0x50) + obj + 0x6C, 0.0f, obj);
        return;
    }
    subObj = *(void **)(obj + 0x11C);
    ((void (*)(s8 *, f32, void *))(*(s32 **)((s8 *)subObj + 0x1C)))(*(s16 *)((s8 *)subObj + 0x18) + obj + 0x6C, 0.0f, obj);
}
