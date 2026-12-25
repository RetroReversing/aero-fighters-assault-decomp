typedef struct {
    s32 modelId;
    s32 tag;
    u8 kind;
} EnemySpawn;

typedef struct {
    s8 *unk0;
    s32 unk4;
    s16 unk8;
    f32 unkC;
    u8 pad10[4];
    u8 unk14;
    u8 pad15[0x115];
    s16 unk12A;
    f32 unk12C;
    u8 unk130;
    u8 pad131[7];
    EnemySpawn unk138[10];
    s32 unk1B0;
    u8 unk1B4;
    u8 unk1B5;
} Enemy;

s32 isButtonJustPressed(s32, s32);
void resetSelectorBank(void *);
volatile u8 initSelectorTable(void *);
void setEnemyActive(Enemy *, u8);
u8 updateSelectorChannel(s32);
void initEnemyDisplay(Enemy *, EnemySpawn);

/* Handles the enemy's button-driven mode changes (reset selector, switch display or active state) and picks the active display index from the selector channel. */ void handleEnemyButtonInput(Enemy *enemyObj) {
    s32 channel;
    s32 nextIdx;

    if (isButtonJustPressed(0, 0x1000) != 0) {
        switch (enemyObj->unk8) {
        case 2:
            enemyObj->unkC = 19.0f;
            break;
        case 3:
        case 4:
            if (enemyObj->unk130 != 0) {
                resetSelectorBank(enemyObj->unk0 + 0x8F4);
                initSelectorTable(enemyObj->unk0 + 0x8F4);
                enemyObj->unk130 = 0;
                enemyObj->unkC = 0.0f;
            }
            enemyObj->unk8 = 5;
            break;
        case 5:
            if (enemyObj->unk130 != 0) {
                resetSelectorBank(enemyObj->unk0 + 0x8F4);
                initSelectorTable(enemyObj->unk0 + 0x8F4);
                enemyObj->unk130 = 0;
                enemyObj->unkC = 6.0f;
            }
            enemyObj->unk8 = 0;
            break;
        default:
            if (enemyObj->unk130 != 0) {
                resetSelectorBank(enemyObj->unk0 + 0x8F4);
                initSelectorTable(enemyObj->unk0 + 0x8F4);
                enemyObj->unk130 = 0;
            }
            enemyObj->unkC = 100000.0f;
            break;
        }
    }
    if (isButtonJustPressed(0, 0x8000) != 0) {
        switch (enemyObj->unk8) {
        case 2:
            enemyObj->unkC = 19.0f;
            break;
        case 3:
            if (enemyObj->unk1B5 > 0) {
                enemyObj->unk8 = 4;
                setEnemyActive(enemyObj, 0);
            }
            break;
        case 4:
            enemyObj->unk8 = 3;
            setEnemyActive(enemyObj, 1);
            break;
        }
    }
    if (enemyObj->unk8 == 3 || enemyObj->unk8 == 4) {
        channel = updateSelectorChannel(0);
        nextIdx = channel;
        if (enemyObj->unk14 != 0) {
            if (channel != 0) {
                nextIdx = 3 - channel;
            }
            if (nextIdx != enemyObj->unk12A) {
                enemyObj->unk12A = nextIdx;
                enemyObj->unk12C = 0.0f;
            }
        } else {
            if (channel != 0) {
                nextIdx = enemyObj->unk1B5 - channel;
            }
            if (nextIdx != enemyObj->unk1B4) {
                enemyObj->unk1B4 = nextIdx;
                initEnemyDisplay(enemyObj, enemyObj->unk138[enemyObj->unk1B4]);
                enemyObj->unk12C = 0.0f;
            }
        }
    }
}
