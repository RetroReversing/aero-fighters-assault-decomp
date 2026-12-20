#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802AEDD4(s32, s32);
extern s32 D_803278B4;

typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 unkE0;
    u8 padE1;
    s16 unkE2;
    u8 unkE4;
    u8 padE5[3];
    s32 unkE8;
    f32 unkEC;
    f32 unkF0;
    f32 unkF4;
    f32 unkF8;
} UnkStruct;

void func_802D6DC4(UnkStruct *arg0, u16 arg1, f32 arg2, s32 arg3) {
    arg0->unkE2 = (u16)(s16)arg1;
    if (arg0->unkE2 == 1) {
        arg0->unkEC = arg2;
        arg0->unkE8 = arg3;
        arg0->unkE4 = 0;
        arg0->unkF4 = 2.0f;
        arg0->unkF8 = 1.0f;
        arg0->unkF0 = arg0->unkF4 + arg0->unkF8;
    } else if (arg0->unkE2 == 2) {
        arg0->unkEC = arg2;
        arg0->unkE8 = arg3;
        arg0->unkE4 = 0;
        arg0->unkF4 = 3.3f;
        arg0->unkF8 = 1.0f;
        arg0->unkF0 = arg0->unkF4 + arg0->unkF8;
    } else if (arg0->unkE2 == 3) {
        arg0->unkF8 = 0.5f;
    }
    arg0->unkE0 = 1;
    arg0->unkDC = func_802AEDD4(D_803278B4, 1);
}

