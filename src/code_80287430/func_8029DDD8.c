#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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
extern Unk80348B50 menuCursorFlags;
void mtxCopy(void *, void *);
s32 loadLevelDs(s32);
void resetSelectorBank(void *);
volatile unsigned char initSelectorTable(s32);
void setSelectorParams(u16, u16, u8, s32, u8);
s32 fillTileMap(s32, s32, s32);

/* Sets up a stage object from a source matrix: clears its state, loads the stage data, initialises the selector bank, and applies the stage-specific counter and tile map. */ s32 func_8029DDD8(u8 *stage, void *srcMatrix) {
    s32 slotBase;
    s32 selectorBank;

    slotBase = gSlotBase;
    mtxCopy(stage + 0x74, srcMatrix);
    *(s8 *)(stage + 0xB5) = 0;
    *(s8 *)(stage + 0xB7) = 0;
    *(f32 *)(stage + 0x1C) = 0.0f;
    loadLevelDs(6);
    selectorBank = slotBase + 0x8F4;
    resetSelectorBank((void *)selectorBank);
    initSelectorTable(selectorBank);
    setSelectorParams(2, 0, 1, 0, 1);
    if (*(u8 *)(stage + 0xB4) == 2) {
        *(u8 *)(stage + 0xB6) = menuCursorFlags.f48;
        if (sGameMode == 1) {
            if (++menuCursorFlags.f66 >= 4) {
                menuCursorFlags.f66--;
            }
            switch (menuCursorFlags.f66) {
                case 3:
                    menuCursorFlags.f5C |= 0x10;
                    break;
            }
        }
    }
    fillTileMap(0, 0, 0);
    return 1;
}

