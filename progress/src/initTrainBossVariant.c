typedef struct { s32 x, y, z; } Pos3;
typedef struct { s16 adj; s16 idx; void (*fn)(); } VEnt;
f32 sumEntryWeights(u8 *);
void initTrainBossObjects(u8 *, Pos3 *, Pos3, Pos3 *, s32);
void setObjBoundsRadius(u8 *, f32);
extern Pos3 D_8032AD74;
extern Pos3 D_8032AD80[];
extern Pos3 D_8032ADBC[];
extern Pos3 D_8032AEDC;
extern Pos3 D_8032AEE8[];
extern Pos3 D_8032AF00[];
extern Pos3 D_8032B044;
extern Pos3 D_8032B050[];
extern Pos3 D_8032B08C[];
extern Pos3 D_8032B1AC;
extern Pos3 D_8032B1B8[];
extern Pos3 D_8032B20C[];

/* Sets up the train boss object for one of four variants (arg1 1-4): entry count, animation id, spawn tables, and the height it is placed at. */
void initTrainBossVariant(u8 *obj, s32 variant) {
    f32 height;
    u8 *vt;

    switch (variant) {
    case 3:
        *(s32 *) (obj + 0x300) = 5;
        *(s32 *) (obj + 0x370) = 0x18;
        initTrainBossObjects(obj, D_8032AD80, D_8032AD74, D_8032ADBC, 0xC3);
        height = 800.0f;
        break;
    case 4:
        *(s32 *) (obj + 0x300) = 2;
        *(s32 *) (obj + 0x370) = 0x1B;
        initTrainBossObjects(obj, D_8032AEE8, D_8032AEDC, D_8032AF00, 0xC2);
        height = 20.0f;
        break;
    case 1:
        *(s32 *) (obj + 0x300) = 5;
        *(s32 *) (obj + 0x370) = 0x18;
        initTrainBossObjects(obj, D_8032B050, D_8032B044, D_8032B08C, 0xC0);
        height = 0.0f;
        break;
    case 2:
        *(s32 *) (obj + 0x300) = 7;
        *(s32 *) (obj + 0x370) = 0x16;
        initTrainBossObjects(obj, D_8032B1B8, D_8032B1AC, D_8032B20C, 0xC1);
        height = 20.0f;
        break;
    }
    *(u8 **) (obj + 0xC) = obj + 0x1A4;
    vt = *(u8 **) (obj + 0x27C);
    (*(void (**)(u8 *, s32)) (vt + 0xA4))(*(s16 *) (vt + 0xA0) + obj + 0x1A4, *(s32 *) (obj + 4));
    vt = *(u8 **) (obj + 0x27C);
    (*(void (**)(u8 *, f32, f32, f32)) (vt + 0x94))(*(s16 *) (vt + 0x90) + obj + 0x1A4, 0.0f, 0.0f, height);
    vt = *(u8 **) (obj + 0x1A0);
    (*(void (**)(u8 *, s32)) (vt + 0xB4))(*(s16 *) (vt + 0xB0) + obj, 1);
    *(f32 *) (obj + 0x44) = 5.0f;
    setObjBoundsRadius(obj, sumEntryWeights(obj));
}
