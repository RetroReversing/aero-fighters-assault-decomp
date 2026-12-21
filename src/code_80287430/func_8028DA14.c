#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    s32 a;
    s32 b;
    u8 c;
} Arg1;

typedef struct {
    u8 pad0[0x14];
    u8 unk14;
    u8 pad15[0x117];
    f32 unk12C;
    u8 pad130[0x8];
    Arg1 unk138[10];
    s32 unk1B0;
    u8 unk1B4;
    u8 unk1B5;
    u8 pad1B6[0x7A];
    u8 unk230;
} StructA;

s32 setChanRecordState(s32, s32);
s32 uvDobjSetFlags(s32, s32);
void initEnemyDisplay(StructA *, Arg1);
s32 setSelectorParams(u8, s32, s32, s32, s32);

/* Sets the enemy's active flag (unk14); when active, resets its scale and selector to the live look, otherwise restores its base display and flags. */ void func_8028DA14(StructA *enemy, u8 active) {
    enemy->unk14 = active;
    if (enemy->unk14) {
        if (enemy->unk230 == 0) {
            setChanRecordState(1, 0xB);
        }
        uvDobjSetFlags(enemy->unk1B0, 0);
        enemy->unk12C = 1.0f;
        setSelectorParams(3U, 0, 1, 0, 0);
        return;
    }
    if (enemy->unk230 == 0) {
        setChanRecordState(1, 0);
    }
    initEnemyDisplay(enemy, enemy->unk138[enemy->unk1B4]);
    uvDobjSetFlags(enemy->unk1B0, 2);
    setSelectorParams(enemy->unk1B5, 0, 1, 0, 0);
}

