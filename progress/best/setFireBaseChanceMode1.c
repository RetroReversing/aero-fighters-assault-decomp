s32 getObjectSlot();
f32 getStatCurrent();
f32 getStatMax();
extern s32 gSlotBase;
extern f32 gFireBaseChanceMode1;
extern u8 sGameMode;
extern f32 D_803465C0;
extern f32 D_803465C4;
extern f32 D_803465C8;
extern u8 gCoinPresetIndex;
void setFireBaseChanceMode1(void)
{
    s32 once_0;
    
    f32 sp40;
    u8 v0;
    f32 sp1C;
    f32 sp24;
    s32 sp30;
    f32 fv1;

    { long long phantom_wide = once_0; }
    v0 = sGameMode;
    once_0 = v0;
    if (once_0 >= 7) {
        v0 = 6;
    }
    sp1C = (f32)(v0 - 1) * D_803465C0;
    sp40 = (f32)(gCoinPresetIndex - 1);
    sp40 *= 0.5f;
    if (once_0 < 0xF) {
s32 __repair_branch_sp30_0;

        __repair_branch_sp30_0 = getObjectSlot(gSlotBase, 1); sp24 = getStatMax(getObjectSlot(gSlotBase, 1));
        fv1 = ((getStatCurrent(__repair_branch_sp30_0) / sp24) - D_803465C4);
        fv1 *= D_803465C8;
    } else {
        fv1 = 1.0f;
    }
    if (fv1 < 0.0f) {
        fv1 = 0.0f;
    }
join_0:
    gFireBaseChanceMode1 = ((sp1C * 40.0f) + (sp40 * 40.0f) + (fv1 * 20.0f)) / 100.0f;
    do { once_0 = 0; } while (0); if (once_0) goto join_0;
}
