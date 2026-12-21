#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { s32 w[6]; } Elem;
typedef struct { Elem e[13]; } Blk;
s32 uvDobjSetModel(s32, s16);
s32 getEntityPartMatrix(s32, s32, void *);
s32 uvDobjSetFlags(s32, s32);
s32 func_80304978(void);
void func_803049E4(s32, void *);
extern Blk D_80323E64;
extern f32 D_8033FB20;

void func_8029455C(u8 *arg0) {
    s32 i;
    Blk sp2C;

    sp2C = D_80323E64;
    *(s8 *)(arg0 + 0xCC) = 1;
    *(f32 *)(arg0 + 0x118) = 0.0f;
    *(f32 *)(arg0 + 0x11C) = D_8033FB20;
    uvDobjSetModel(*(s32 *)(arg0 + 0xC8), *(s16 *)(arg0 + 0x114));
    uvDobjSetFlags(*(s32 *)(arg0 + 0xC8), 2);
    *(s32 *)(arg0 + 0x124) = func_80304978();
    for (i = 0; i < 13; i++) {
        func_803049E4(*(s32 *)(arg0 + 0x124), &sp2C.e[i]);
    }
    getEntityPartMatrix(*(s32 *)(arg0 + 0xC8), 0, arg0 + 0xD4);
}

