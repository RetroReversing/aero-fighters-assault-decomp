f32 sumEntryWeights(void *);
s32 initTrainBossObjects(void *, void *, s32, s32, s32, void *, s32);
s32 setObjBoundsRadius(void *, f32);
extern s32 D_8032AD74[];
extern s32 D_8032AD80[];
extern s32 D_8032ADBC[];
extern s32 D_8032AEDC[];
extern s32 D_8032AEE8[];
extern s32 D_8032AF00[];
extern s32 D_8032B044[];
extern s32 D_8032B050[];
extern s32 D_8032B08C[];
extern s32 D_8032B1AC[];
extern s32 D_8032B1B8[];
extern s32 D_8032B20C[];

void func_80311B70(u8 *arg0, s32 arg1) {
    f32 sp34;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
        s32 arg_load;

    switch (arg1) {
case 3:
        *(s32 *)(arg0 + 0x300) = 5;
        *(s32 *)(arg0 + 0x370) = 0x18;
        arg_load = D_8032AD74[0];
        initTrainBossObjects(arg0, D_8032AD80, arg_load, D_8032AD74[1], D_8032AD74[2], D_8032ADBC, 0xC3);
        sp34 = 800.0f;
        break;
    case 4:
        *(s32 *)(arg0 + 0x300) = 2;
        *(s32 *)(arg0 + 0x370) = 0x1B;
        initTrainBossObjects(arg0, D_8032AEE8, (*(s32 *)((char *)D_8032AF00 - 0x24)), D_8032AEDC[1], D_8032AEDC[2], D_8032AF00, 0xC2);
        sp34 = 20.0f;
        break;
    case 0: break;

    case 1:
        *(s32 *)(arg0 + 0x300) = 5;
        *(s32 *)(arg0 + 0x370) = 0x18;
        initTrainBossObjects(arg0, D_8032B050, D_8032B044[0], D_8032B044[1], D_8032B044[2], D_8032B08C, 0xC0);
        sp34 = 0.0f;
        break;
    case 2:
        *(s32 *)(arg0 + 0x300) = 7;
        *(s32 *)(arg0 + 0x370) = 0x16;
        initTrainBossObjects(arg0, D_8032B1B8, D_8032B1AC[0], D_8032B1AC[1], D_8032B1AC[2], D_8032B20C, 0xC1);
        sp34 = 20.0f;
        break;
    }
    temp_v0 = *(void **)(arg0 + 0x27C);
    *(void **)(arg0 + 0xC) = arg0 + 0x1A4;
    ((void (*)(void *, s32))(*(s32 *)((s8 *)temp_v0 + 0xA4)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0 + 0xA0) + 0x1A4, *(s32 *)(arg0 + 4));
    temp_v0_2 = *(void **)(arg0 + 0x27C);
    ((void (*)(void *, s32, s32, s32))(*(s32 *)((s8 *)temp_v0_2 + 0x94)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0_2 + 0x90) + 0x1A4, 0, 0, *(s32 *)&sp34);
    temp_v0_3 = *(void **)(arg0 + 0x1A0);
    ((void (*)(void *, s32))(*(s32 *)((s8 *)temp_v0_3 + 0xB4)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0_3 + 0xB0), 1);
    *(f32 *)(arg0 + 0x44) = 5.0f;
    setObjBoundsRadius(arg0, sumEntryWeights(arg0));
}
