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
extern f32 D_8033EE0C;

typedef struct { s32 a; s32 b; u8 c; } Arg1;
void initEnemyDisplay(void *arg0, Arg1 arg1) {
    f32 sp34;

    uvModelGetProps(arg1.a, 1, &sp34, 0);
    uvDobjSetModel(*(s32 *)((s8 *)arg0 + 0x1B0), 0xFFFF);
    uvDobjSetModel(*(s32 *)((s8 *)arg0 + 0x1B0), arg1.a);
    *(s32 *)((s8 *)arg0 + 0x1BC) = arg1.b;
    *(f32 *)((s8 *)arg0 + 0x1C4) = -2.0f;
    *(f32 *)((s8 *)arg0 + 0x1C8) = 20.0f;
    *(f32 *)((s8 *)arg0 + 0x1CC) = -0.5f;
    *(f32 *)((s8 *)arg0 + 0x1D0) = kEnemyRollDefault;
    switch (arg1.c) {
    case 1:
        *(s32 **)((s8 *)arg0 + 0x1C0) = (s32 *)sEnemyNameBoss;
        releaseEnemyModel(arg0);
        *(f32 *)((s8 *)arg0 + 0x1C4) = -5.0f;
        *(f32 *)((s8 *)arg0 + 0x1CC) = -5.0f;
        *(f32 *)((s8 *)arg0 + 0x1C8) = 50.0f;
        *(f32 *)((s8 *)arg0 + 0x1D0) = kEnemyRollBoss;
        break;
    case 2:
        *(s32 **)((s8 *)arg0 + 0x1C0) = (s32 *)sEnemyNameRedAir;
        break;
    case 3:
        *(s32 **)((s8 *)arg0 + 0x1C0) = (s32 *)sEnemyNameSupport;
        break;
    }
    *(f32 *)((s8 *)arg0 + 0x1B8) = (10.0f / sp34) * 0.5f;
    if (*(f32 *)((s8 *)arg0 + 0x1B8) < 0.1f) {
        *(f32 *)((s8 *)arg0 + 0x1B8) = 0.1f;
    }
    {
        void *p = gSlotBase;
        f32 f = *(f32 *)((s8 *)p + 0x32A8);
        buildEnemyMatrix(arg0, f);
    }
}
