#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 uvDobjAllocId();
s32 copy_matrix();
s32 debugPrintf();
s32 mtxGetPosAndAngles();
s32 mtxRotateAxis(void *, f32, s32);
extern char D_803281B4[];
extern char D_803281C8[];
extern char D_803281E8[];

void func_802E8C80(u8 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 sp4C;
    s32 sp48;
    s32 sp44;
    f32 sp40;
    s32 temp_v0;
    void *temp_s1;

    temp_s1 = arg0 + 0xC;
    *(s16 *)(arg0 + 0x80) = arg8;
    copy_matrix(temp_s1, arg1);
    mtxGetPosAndAngles(temp_s1, &sp4C, &sp4C, &sp4C, &sp48, &sp44, &sp40);
    mtxRotateAxis(temp_s1, -sp40, 0x79);
    copy_matrix(arg0 + 0x88, temp_s1);
    copy_matrix(arg0 + 0xC8, temp_s1);
    *(f32 *)(arg0 + 0x84) = arg2;
    *(f32 *)(arg0 + 0x54) = arg3;
    *(f32 *)(arg0 + 0x50) = arg4;
    *(f32 *)(arg0 + 0x5C) = 0.0f;
    *(f32 *)(arg0 + 0x10C) = 0.0f;
    *(f32 *)(arg0 + 0x58) = arg5;
    *(s32 *)(arg0 + 0x4C) = arg6;
    *(s32 *)(arg0 + 0x60) = arg7;
    *(s32 *)(arg0 + 0x114) = 0;
    *(s32 *)(arg0 + 0x118) = 0;
    *(s32 *)(arg0 + 0x11C) = 0;
    *(s32 *)(arg0 + 0x120) = 0xFF;
    *(s32 *)(arg0 + 0x124) = 0xFF;
    *(s32 *)(arg0 + 0x128) = 0xFF;
    *(f32 *)(arg0 + 0x110) = 0.5f;
    temp_v0 = *(s16 *)(arg0 + 0x80);
    if (temp_v0 == 3) {
        temp_v0 = uvDobjAllocId();
        *(s32 *)(arg0 + 4) = temp_v0;
        if (temp_v0 == 0xFFFF) {
            debugPrintf(D_803281B4, D_803281C8, D_803281E8, 0xB7);
        }
    }
}
