#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* Clears the vehicle's hit/timer field at 0x1590 and calls each of its eight part objects' vtable method at +0x54 with 0.0f. */ void func_802B3958(u8 *vehicle) {
    u8 *part;

    part = *(u8 **)(vehicle + 0x1280);
    *(s16 *)(vehicle + 0x1590) = 0;
    (*(void (**)(u8 *, f32))(part + 0x54))(*(s16 *)(part + 0x50) + vehicle + 0x11D0, 0.0f);
    part = *(u8 **)(vehicle + 0x1370);
    (*(void (**)(u8 *, f32))(part + 0x54))(*(s16 *)(part + 0x50) + vehicle + 0x12C0, 0.0f);
    part = *(u8 **)(vehicle + 0x1460);
    (*(void (**)(u8 *, f32))(part + 0x54))(*(s16 *)(part + 0x50) + vehicle + 0x13B0, 0.0f);
    part = *(u8 **)(vehicle + 0xBF0);
    (*(void (**)(u8 *, f32))(part + 0x54))(*(s16 *)(part + 0x50) + vehicle + 0xB40, 0.0f);
    part = *(u8 **)(vehicle + 0x1550);
    (*(void (**)(u8 *, f32))(part + 0x54))(*(s16 *)(part + 0x50) + vehicle + 0x14A0, 0.0f);
    part = *(u8 **)(vehicle + 0xB0);
    (*(void (**)(u8 *, f32))(part + 0x54))(*(s16 *)(part + 0x50) + vehicle, 0.0f);
    part = *(u8 **)(vehicle + 0x650);
    (*(void (**)(u8 *, f32))(part + 0x54))(*(s16 *)(part + 0x50) + vehicle + 0x5A0, 0.0f);
    part = *(u8 **)(vehicle + 0xCE0);
    (*(void (**)(u8 *, f32))(part + 0x54))(*(s16 *)(part + 0x50) + vehicle + 0xC30, 0.0f);
}
