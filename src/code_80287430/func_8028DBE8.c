#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* Enemy object: display state at 0x1B0..0x1D3. Other fields are not named yet. */
typedef struct EnemyDisplay {
    u8 pad000[0x1B0];
    s32 dobj;
    s32 unk1B4;
    f32 scale;
    s32 displayTag;
    char *name;
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    f32 roll;
} EnemyDisplay;

typedef struct { s32 modelId; s32 tag; u8 kind; } EnemySpawn;

s32 uvModelGetProps();
s32 uvDobjSetModel();
void releaseEnemyModel(void *a);
void buildEnemyMatrix(void *a, f32 b);
extern char sEnemyNameBoss[];
extern char sEnemyNameRedAir[];
extern char sEnemyNameSupport[];
extern void *gSlotBase;
extern f32 kEnemyRollDefault;
extern f32 kEnemyRollBoss;

/* Sets up an enemy's display: model, name, offsets and scale for its kind. */
void func_8028DBE8(EnemyDisplay *enemy, EnemySpawn spawn) {
    f32 modelSize;

    uvModelGetProps(spawn.modelId, 1, &modelSize, 0);
    uvDobjSetModel(enemy->dobj, 0xFFFF);
    uvDobjSetModel(enemy->dobj, spawn.modelId);
    enemy->displayTag = spawn.tag;
    enemy->offsetX = -2.0f;
    enemy->offsetY = 20.0f;
    enemy->offsetZ = -0.5f;
    enemy->roll = kEnemyRollDefault;
    switch (spawn.kind) {
    case 1:
        enemy->name = sEnemyNameBoss;
        releaseEnemyModel(enemy);
        enemy->offsetX = -5.0f;
        enemy->offsetZ = -5.0f;
        enemy->offsetY = 50.0f;
        enemy->roll = kEnemyRollBoss;
        break;
    case 2:
        enemy->name = sEnemyNameRedAir;
        break;
    case 3:
        enemy->name = sEnemyNameSupport;
        break;
    }
    enemy->scale = (10.0f / modelSize) * 0.5f;
    if (enemy->scale < 0.1f) {
        enemy->scale = 0.1f;
    }
    {
        void *p = gSlotBase;
        f32 f = *(f32 *)((s8 *)p + 0x32A8);
        buildEnemyMatrix(enemy, f);
    }
}

