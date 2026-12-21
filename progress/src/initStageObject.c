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

s32 initStageObject(u8 *arg0, void *arg1) {
    s32 sp34;
    s32 temp_a0;

    sp34 = gSlotBase;
    copy_matrix(arg0 + 0x74, arg1);
    *(s8 *)(arg0 + 0xB5) = 0;
    *(s8 *)(arg0 + 0xB7) = 0;
    *(f32 *)(arg0 + 0x1C) = 0.0f;
    loadLevelDs(6);
    temp_a0 = sp34 + 0x8F4;
    resetSelectorBank((void *)temp_a0);
    initSelectorTable(temp_a0);
    setSelectorParams(2, 0, 1, 0, 1);
    if (*(u8 *)(arg0 + 0xB4) == 2) {
        *(u8 *)(arg0 + 0xB6) = D_80348B50.f48;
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
