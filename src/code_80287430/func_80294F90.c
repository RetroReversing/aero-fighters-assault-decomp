#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
s32 func_8021BA90(void);
s32 func_802AA268(u8 *, s32, s32, f32);
void func_80231A24(void *, void *, void *, s32);
extern u8 D_80323FE4[];
extern u8 D_80323FF8[];
extern u8 D_80324018[];
extern u8 *D_8033E63C;

void func_80294F90(u8 *arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    *(s16 *)((arg0 + 0xC) + 0x74) = (s16) arg8;
    copy_matrix(arg0 + 0xC, arg1);
    copy_matrix(arg0 + 0x88, arg0 + 0xC);
    *(f32 *)(arg0 + 0x84) = arg2;
    *(f32 *)(arg0 + 0x54) = arg3;
    *(f32 *)(arg0 + 0x50) = arg4;
    *(f32 *)(arg0 + 0x5C) = 0.0f;
    *(f32 *)(arg0 + 0x58) = arg5;
    *(s32 *)(arg0 + 0x4C) = arg6;
    *(s32 *)(arg0 + 0x60) = arg7;
    *(f32 *)(arg0 + 0xC8) = 1.0f;
    switch (*(s16 *)(arg0 + 0x80)) {
    case 1:
        *(s32 *)(arg0 + 0xF0) = func_802AA268(D_8033E63C, (s32)(arg0 + 0xC), 0, *(f32 *)(arg0 + 0x58));
        if (*(s32 *)(arg0 + 0xF0) != 0) {
            *(s32 *)(arg0 + 4) = 1;
            return;
        }
        *(s32 *)(arg0 + 4) = 0xFFFF;
        break;
    case 2:
        *(s32 *)(arg0 + 4) = func_8021BA90();
        if (*(s32 *)(arg0 + 4) == 0xFFFF) {
            func_80231A24(D_80323FE4, D_80323FF8, D_80324018, 0x8D);
        }
        break;
    }
}

