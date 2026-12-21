#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct { s32 w[6]; } Elem;
typedef struct { Elem e[13]; } Blk;
s32 uvDobjSetModel(s32, s16);
s32 getEntityPartMatrix(s32, s32, void *);
s32 uvDobjSetFlags(s32, s32);
s32 claimFreeSlot(void);
void spathAddPoint(s32, void *);
extern Blk D_80323E64;
extern f32 D_8033FB20;

/* Sets up a vehicle's model and flags, copies its 13-entry table, and loads the part matrix for its root part. */ void func_8029455C(u8 *vehicle) {
    s32 idx;
    Blk table;

    table = D_80323E64;
    *(s8 *)(vehicle + 0xCC) = 1;
    *(f32 *)(vehicle + 0x118) = 0.0f;
    *(f32 *)(vehicle + 0x11C) = D_8033FB20;
    uvDobjSetModel(*(s32 *)(vehicle + 0xC8), *(s16 *)(vehicle + 0x114));
    uvDobjSetFlags(*(s32 *)(vehicle + 0xC8), 2);
    *(s32 *)(vehicle + 0x124) = claimFreeSlot();
    for (idx = 0; idx < 13; idx++) {
        spathAddPoint(*(s32 *)(vehicle + 0x124), &table.e[idx]);
    }
    getEntityPartMatrix(*(s32 *)(vehicle + 0xC8), 0, vehicle + 0xD4);
}

