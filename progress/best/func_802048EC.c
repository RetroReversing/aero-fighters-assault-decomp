void *alHeapDBAlloc(s32, s32, s32, s32, s32);
s32 alInit(void *, void *);
s32 alLink(void *, void *);
s32 osAiSetFrequency(s32);
s32 osCreateMesgQueue(void *, void *, u16);
s32 osCreateThread(void *, s32, void *, s32, void *, s32);
s32 osStartThread(void *);
extern s32 D_80000300;
extern s32 D_80257628;
extern s32 D_80257630;
extern s32 D_80257634;
extern s32 D_80257640;
extern s32 D_802577F0;
extern s32 D_80257808;
extern s32 D_80257828;
extern s32 D_80257840;
extern s32 D_80257860;
extern s32 D_8025B8B0;
extern u8 *D_8025B8BC;
extern s32 D_8025B8C4;
extern s32 D_8025B8C8;
extern s32 D_8025B8CC;
extern s32 D_8025B8D8;
extern s32 *D_8025B8F0;
extern s32 D_8025B8F8;
extern s32 D_8025B910;
extern u16 D_80280BC0;
extern s32 func_80204C90;
extern s32 func_80205204;

void func_802048EC(void *arg0_in, s32 arg1) {
  void * arg0;
    f32 sp40;
    s32 *temp_t6;
    s32 *temp_v0_2;
    s32 *temp_v1;
    s32 *var_s0;
    s32 *var_s0_2;
    f32 var_fv0;
    s32 temp_v0;
    
    s32 var_s2;
    s32 var_v0;
    u8 *temp_a1;
    f32 one = 1.0f;
  arg0 = arg0_in;

    *(s32 *)((s8 *)arg0 + 0x10) = &func_80205204;
    temp_v0 = osAiSetFrequency(0x5622);
    *(s32 *)((s8 *)arg0 + 0x18) = temp_v0;
    if (D_80000300 == 0) {
        var_fv0 = ((f32) temp_v0 * one) / 50.0f;
        sp40 = var_fv0;
    } else if (D_80000300 == 1) {
        var_fv0 = ((f32) *(s32 *)((s8 *)arg0 + 0x18) * one) / 60.0f;
        sp40 = var_fv0;
    } else if (D_80000300 == 2) {
        var_fv0 = ((f32) *(s32 *)((s8 *)arg0 + 0x18) * one) / 60.0f;
        sp40 = var_fv0;
    }
    D_8025B8C8 = (s32) sp40;
    var_v0 = D_8025B8C8;
    if ((f32) var_v0 < sp40) {
        var_v0 = D_8025B8C8 + 1;
        D_8025B8C8 = var_v0;
    }
    if (var_v0 & 0xF) {
        var_v0 = (var_v0 & ~0xF) + 0x10;
        D_8025B8C8 = var_v0;
    }
    D_8025B8C4 = var_v0 - 0x10;
    D_8025B8CC = var_v0 + 0x74;
    alInit(&D_80257860, arg0);
    *(s32 *)D_8025B8BC = 0;
    var_v0 = var_s2 = 0;
    *(s32 *)D_8025B8BC = 0;
    if ((D_80280BC0 - 1) > 0) {
        do {
            temp_a1 = var_v0 + D_8025B8BC;
            var_s2 += 1;
            alLink(temp_a1 + 0x14, temp_a1);
            *(s32 *)(D_8025B8BC + var_v0 + 0x10) = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, 0x800);
            var_v0 += 0x14;
        } while (var_s2 < (D_80280BC0 - 1));
    }
    var_s0 = &D_80257628;
    *(s32 *)(D_8025B8BC + var_s2 * 0x14 + 0x10) = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, 0x800);
    do {
        var_s0 += 1;
        *(s32 *)((s8 *)var_s0 - 4) = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, D_80280BC0 * 8);
    } while ((u32) var_s0 < (u32) &D_80257630);
    var_s0_2 = &D_80257628;
    do {
        var_s0 = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, 0x80);
        *(s32 **)((s8 *)var_s0_2 + 8) = var_s0;
        *(s16 *)((s8 *)var_s0 + 0x60) = 2;
        temp_v1 = *(s32 **)((s8 *)var_s0_2 + 8);
        *(s32 **)((s8 *)temp_v1 + 0x64) = temp_v1;
        temp_t6 = *(s32 **)((s8 *)var_s0_2 + 8);
        var_s0_2 += 1;
        *var_s0 = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, D_8025B8CC * 4);
    } while (var_s0_2 != &D_80257634);
    osCreateMesgQueue(&D_80257828, &D_80257840, 8U);
    osCreateMesgQueue(&D_802577F0, &D_80257808, 8U);
    osCreateMesgQueue(&D_8025B8D8, D_8025B8F0, D_80280BC0);
    osCreateMesgQueue(&D_8025B8F8, &D_8025B910, 1U);
    osCreateThread(&D_80257640, 3, &func_80204C90, 0, &D_8025B8B0, arg1);
    osStartThread(&D_80257640);
}
