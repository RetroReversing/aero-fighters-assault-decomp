#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 gSlotBase;
extern u8 sGameMode;
typedef struct {
    u8 pad0[0x48];
    u8 f48;
    u8 pad49[0x13];
    u8 f5C;
    u8 pad5D[0x9];
    u8 f66;
} Unk80348B50;
extern Unk80348B50 D_80348B50;
void copy_matrix(void *, void *);
s32 loadLevelDs(s32);
void resetSelectorBank(void *);
volatile unsigned char initSelectorTable(s32);
void setSelectorParams(u16, u16, u8, s32, u8);
s32 fillTileMap(s32, s32, s32);

/* Sets up a stage object from a source matrix: clears its state, loads the stage data, initialises the selector bank, and applies the stage-specific counter and tile map. */ s32 func_8029DDD8(u8 *stage, void *srcMatrix) {
    s32 slotBase;
    s32 selectorBank;

    slotBase = gSlotBase;
    copy_matrix(stage + 0x74, srcMatrix);
    *(s8 *)(stage + 0xB5) = 0;
    *(s8 *)(stage + 0xB7) = 0;
    *(f32 *)(stage + 0x1C) = 0.0f;
    loadLevelDs(6);
    selectorBank = slotBase + 0x8F4;
    resetSelectorBank((void *)selectorBank);
    initSelectorTable(selectorBank);
    setSelectorParams(2, 0, 1, 0, 1);
    if (*(u8 *)(stage + 0xB4) == 2) {
        *(u8 *)(stage + 0xB6) = D_80348B50.f48;
        if (sGameMode == 1) {
            if (++D_80348B50.f66 >= 4) {
                D_80348B50.f66--;
            }
            switch (D_80348B50.f66) {
                case 3:
                    D_80348B50.f5C |= 0x10;
                    break;
            }
        }
    }
    fillTileMap(0, 0, 0);
    return 1;
}

