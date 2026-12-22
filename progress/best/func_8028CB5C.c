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

void func_8028CB5C(Enemy *enemy) {
    s32 ch;
    s32 next;

    if (isButtonJustPressed(0, 0x1000) != 0) {
        switch (enemy->unk8) {
        case 2:
            enemy->unkC = 19.0f;
            break;
        case 3:
        case 4:
            if (enemy->unk130 != 0) {
                resetSelectorBank(enemy->unk0 + 0x8F4);
                initSelectorTable(enemy->unk0 + 0x8F4);
                enemy->unk130 = 0;
                enemy->unkC = 0.0f;
            }
            enemy->unk8 = 5;
            break;
        case 5:
            if (enemy->unk130 != 0) {
                resetSelectorBank(enemy->unk0 + 0x8F4);
                initSelectorTable(enemy->unk0 + 0x8F4);
                enemy->unk130 = 0;
                enemy->unkC = 6.0f;
            }
            enemy->unk8 = 0;
            break;
        case 6:
        default:
            if (enemy->unk130 != 0) {
                resetSelectorBank(enemy->unk0 + 0x8F4);
                initSelectorTable(enemy->unk0 + 0x8F4);
                enemy->unk130 = 0;
            }
            enemy->unkC = 100000.0f;
            break;
        }
    }
    if (isButtonJustPressed(0, 0x8000) != 0) {
        switch (enemy->unk8) {
        case 2:
            enemy->unkC = 19.0f;
            break;
        case 3:
            if (enemy->unk1B5 > 0) {
                enemy->unk8 = 4;
                setEnemyActive(enemy, 0);
            }
            break;
        case 4:
            enemy->unk8 = 3;
            setEnemyActive(enemy, 1);
            break;
        }
    }
    if (enemy->unk8 == 3 || enemy->unk8 == 4) {
        ch = updateSelectorChannel(0);
        next = ch;
        if (enemy->unk14 != 0) {
            if (ch != 0) {
                next = 3 - ch;
            }
            if (next != enemy->unk12A) {
                enemy->unk12A = next;
                enemy->unk12C = 0.0f;
            }
        } else {
            if (ch != 0) {
                next = enemy->unk1B5 - ch;
            }
            if (next != enemy->unk1B4) {
                enemy->unk1B4 = next;
                initEnemyDisplay(enemy, enemy->unk138[enemy->unk1B4]);
                enemy->unk12C = 0.0f;
            }
        }
    }
}
