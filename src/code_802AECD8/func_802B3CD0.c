#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Asks the sub-object at +0x27C (through its vtable) for three float metrics and stores them in the object at +0xAC, +0xB0 and +0xB4. arg1 and arg2 are unused. */ void func_802B3CD0(void *obj, s32 arg1, s32 arg2) {
    void *sub;
    sub = *(void **)((s8 *)obj + 0x27C);
    *(f32 *)((s8 *)obj + 0xAC) = (*(f32 (**)(void *))((s8 *)sub + 0x3C))((s8 *)obj + *(s16 *)((s8 *)sub + 0x38) + 0x1A4);
    sub = *(void **)((s8 *)obj + 0x27C);
    *(f32 *)((s8 *)obj + 0xB4) = (*(f32 (**)(void *))((s8 *)sub + 0x4C))((s8 *)obj + *(s16 *)((s8 *)sub + 0x48) + 0x1A4);
    sub = *(void **)((s8 *)obj + 0x27C);
    *(f32 *)((s8 *)obj + 0xB0) = (*(f32 (**)(void *))((s8 *)sub + 0x44))((s8 *)obj + *(s16 *)((s8 *)sub + 0x40) + 0x1A4);
}

