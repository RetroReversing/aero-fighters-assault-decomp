typedef struct { s32 w[6]; } Blk;

void mtxTranslateBy(void *, f32, f32, f32);
f32 randomUnitFloat(void);
void refreshObjDobjState(s32, s32);
void func_802957F8(s32, f32);
void scaleChildObjIfKind1(s32, f32);
void setObjEffectKind(s32, s32, s32);
void func_80295898(s32, s32, f32, s32);
void func_802958C0(s32, f32);
void func_802958CC(s32, f32);
void func_802958D8(s32, f32, f32, f32);
s32 spawnEffectDobj(s32, s32 *, f32, f32, f32, f32, s32, s32, s32);
void getActorWorldMatrix(u8 *, void *);
extern Blk D_80326A94;
extern Blk D_80326AAC;
extern f32 D_80341AEC;
extern f32 D_80341AF0;

void func_802C1CE4(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    s32 temp_v0;
    s32 temp_v0_2;
    f32 fs0;
    s32 spF0[12];
    f32 fs1;
    s32 spD4[6];
    Blk spBC;
    Blk spA4;
    f32 fs2;
    f32 fs3;
    f32 f2;

    spBC = D_80326A94;
    spA4 = D_80326AAC;
    getActorWorldMatrix(arg0, &spF0);
    mtxTranslateBy(&spF0, 0.0f, -5.0f, -0.5f);
    temp_v0 = spawnEffectDobj(*(s32 *)arg0, (s32 *)&spF0, *(f32 *)(arg0 + 0xE0) / fs3, 1.0f, 1.0f, 2.0f, *(s32 *)(arg0 + 0x8C), 0xD, 1);
    if (temp_v0 != 0) {
        setObjEffectKind(temp_v0, 0x1A7, 0);
        scaleChildObjIfKind1(temp_v0, 0.0f);
        func_802957F8(temp_v0, 7.0f);
    }
    fs2 = 0.05f;
    for (i = 0; i < 6; i++) {
        temp_v0_2 = spawnEffectDobj(*(s32 *)arg0, (s32 *)&spF0, *(f32 *)(arg0 + 0xE0), 7.0f, 160.0f, randomUnitFloat() + 5.0f, *(s32 *)(arg0 + 0x8C), 0xF, 2);
        spD4[i] = temp_v0_2;
        if (temp_v0_2 != 0) {
            if (*(s32 *)(arg0 + 0x8C) == 1) {
                refreshObjDobjState(temp_v0_2, 0x5F);
            } else {
                refreshObjDobjState(spD4[i], 0x5D);
            }
            func_80295898(spD4[i], spA4.w[i], 0.0f, spBC.w[i]);
            func_802958C0(spD4[i], 7.0f);
            func_802958CC(spD4[i], 0.07f);
            fs3 = randomUnitFloat();
            fs1 = randomUnitFloat();
            {
            f32 *global_address = &D_80341AF0;
            f2 = randomUnitFloat();
            func_802958D8(spD4[i], fs3 * *global_address, -fs1 * fs2, -f2 * fs2);
            }
        }
    }
    *(f32 *)(arg0 + 0xF4) = *(f32 *)&arg1;
    *(s32 *)(arg0 + 0x18C) = *(s32 *)(arg0 + 0x18C) - 1;
}
