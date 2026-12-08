#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802AA424(s32, s32, s32, s32);
void func_8028BF84(void);
void func_8028C3C4(s32, s32);
void func_80305904(s32);
void func_80200B20(s32, s32, f32);
f32 func_803096D8(f32, s32, s32);
void func_80318C08(void *, s32);
void func_80318E00(void *, f32);
extern s32 D_8032B734;
extern f32 D_80346100;

void func_803057D8(u8 *arg0)
{
    void *temp_v0;

    func_8028BF84();
    func_8028C3C4(func_802AA424(D_8032B734, *(s32 *)(arg0 + 4), 8, 1), 1);
    func_8028C3C4(func_802AA424(D_8032B734, *(s32 *)(arg0 + 4), 0xA, 1), 1);
    func_80305904(*(s32 *)(arg0 + 4));
    if (*(arg0 + 0xC54) != 0) {
        *(arg0 + 0xC55) = 1;
    } else {
        *(arg0 + 0xC55) = 0;
        do { *(f32 *)(arg0 + 0xC3C) = 1.0f;
        func_80200B20(*(s32 *)(arg0 + 4), 0x37, 1.0f); } while (0);
    }
    temp_v0 = *(void **)(arg0 + 0x1A0);
    ((void (*)(void *, s32))(*(s32 *)((s8 *)temp_v0 + 0xBC)))(*(s16 *)((s8 *)temp_v0 + 0xB8) + arg0, 0x2A);
    func_80318E00(arg0, func_803096D8(D_80346100, 1, 1));
    func_80318C08(arg0, 0x40C00000);
    *(arg0 + 0xC56) = 0;
}

