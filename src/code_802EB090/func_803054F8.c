#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 func_80318194(void *);
void func_802C5364(void *, f32, f32, s32 *, f32);
void actorDispatchMode(void *, f32, f32);

void func_803054F8(u8 *arg0, f32 arg1, f32 arg2) {
    void *sp3C;
    s32 sp48[15];
    f32 f;
    s8 *p;

    p = *(s8 **)(arg0 + 0x1A0);
    ((void (*)(s8 *, s32 *))(*(s32 **)(p + 0x64)))(arg0 + *(s16 *)(p + 0x60), sp48);
    if (arg0[0xC55] != 0) {
        if (*(f32 *)(arg0 + 0xC2C) > 0.0f) {
            f = func_80318194(arg0);
            sp3C = arg0 + 0x448;
            func_802C5364(sp3C, arg1, arg2, sp48, f);
            actorDispatchMode(sp3C, arg1, arg2);
        }
        if (*(f32 *)(arg0 + 0xC30) > 0.0f) {
            f = func_80318194(arg0);
            sp3C = arg0 + 0x5DC;
            func_802C5364(sp3C, arg1, arg2, sp48, f);
            actorDispatchMode(sp3C, arg1, arg2);
        }
        if (*(f32 *)(arg0 + 0xC34) > 0.0f) {
            f = func_80318194(arg0);
            sp3C = arg0 + 0x770;
            func_802C5364(sp3C, arg1, arg2, sp48, f);
            actorDispatchMode(sp3C, arg1, arg2);
        }
        if (*(f32 *)(arg0 + 0xC38) > 0.0f) {
            f = func_80318194(arg0);
            sp3C = arg0 + 0x904;
            func_802C5364(sp3C, arg1, arg2, sp48, f);
            actorDispatchMode(sp3C, arg1, arg2);
        }
    }
    f = func_80318194(arg0);
    sp3C = arg0 + 0xA98;
    func_802C5364(sp3C, arg1, arg2, sp48, f);
    actorDispatchMode(sp3C, arg1, arg2);
}

