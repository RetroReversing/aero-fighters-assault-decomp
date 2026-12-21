#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    s32 f14;
    u8 pad18[0x1C20 - 0x18];
    u8 f1C20[0xD];
    u8 f1C2D;
    u8 pad1C2E[6];
    s16 arr[11];
    s16 idx;
} Unk;

void debugPrintf();
s32 startSoundEmitter(s32, void *, s32, s32, s32);
s32 func_80305E10(s32, s32);
extern s8 D_8032AA90;
extern s32 D_8032ABB4;
extern s32 D_8032ABCC;

void func_8030F364(Unk *arg0, s16 arg1) {
    if (arg1 != arg0->arr[++arg0->idx]) {
        arg0->idx = 0;
    }
    debugPrintf(&D_8032ABB4, arg0->idx);
    if (arg0->idx == 0xA) {
        debugPrintf(&D_8032ABCC);
        if (arg0->f1C2D == 0) {
            arg0->f1C2D = 1;
            startSoundEmitter(arg0->f14 + 0x8F4, arg0->f1C20, 0x31, func_80305E10(0x384, 0), 0x38);
        }
        D_8032AA90 = 1;
    }
}

