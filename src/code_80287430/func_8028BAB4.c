#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void uvDobjSetModel(s32, s32);
void uvDobjSetFlags(s32, s32);
s32 uvDobjAllocId(void);
void debugPrintf(void *, ...);
void func_802D2AAC(void *);
extern s32 D_803234B4;
extern s32 D_803234C8;
extern s32 D_803234E8;
extern s32 D_803234F0;
extern s32 D_80323504;
extern s32 D_80323524;
void func_8028BAB4(s8 *arg0, s32 arg1) {

    *(s32 *)(arg0 + 4) = uvDobjAllocId();
    if (*(s32 *)(arg0 + 4) == 0xFFFF) {
        debugPrintf(&D_803234B4, &D_803234C8, &D_803234E8, 0x45);
    }
    uvDobjSetModel(*(s32 *)(arg0 + 4), arg1);
    uvDobjSetFlags(*(s32 *)(arg0 + 4), 3);
    *(s32 *)(arg0 + 0x2D4) = uvDobjAllocId();
    if (*(s32 *)(arg0 + 0x2D4) == 0xFFFF) {
        debugPrintf(&D_803234F0, &D_80323504, &D_80323524, 0x4C);
    }
    if (arg1 == 0xB0) {
        uvDobjSetModel(*(s32 *)(arg0 + 0x2D4), 0xAB);
    } else {
        uvDobjSetModel(*(s32 *)(arg0 + 0x2D4), 0xAC);
    }
    uvDobjSetFlags(*(s32 *)(arg0 + 0x2D4), 2);
    {
        s8 *p;
        do { p = arg0 + 0x1A4; } while (0);
        *(s8 **)(arg0 + 0xC) = p;
        (*(void (**)(s8 *, s32, s8 *))(*(s8 **)(p + 0xD8) + 0xA4))(*(s16 *)(*(s8 **)(p + 0xD8) + 0xA0) + p, *(s32 *)(arg0 + 4), p);
        func_802D2AAC(p);
    }
    *(s8 *)(arg0 + 0x2EC) = 1;
    *(f32 *)(arg0 + 0x2D8) = -1.0f;
}

