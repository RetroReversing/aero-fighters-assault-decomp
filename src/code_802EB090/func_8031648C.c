#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Stores value in obj, calls the part-init method from the ops table with obj's sub-part, then clears the flag byte at 0x1B6 and the word at 0x1C0. */ void func_8031648C(u8 *obj, s32 value) {
    void *ops;

    ops = *(void **)(obj + 0x100);
    *(s32 *)obj = value;
    ((void (*)(void *, f32, void *))(*(void **)((s8 *)ops + 0x1C)))((s8 *)obj + *(s16 *)((s8 *)ops + 0x18) + 0x50, 0, obj);
    *(s8 *)(obj + 0x1B6) = 0;
    *(s32 *)(obj + 0x1C0) = 0;
}
