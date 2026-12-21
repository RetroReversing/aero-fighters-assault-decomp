s32 isButtonJustPressed(s32, s32);
s32 mtxCopy(void *, void *);
s32 mtxTranslateBy(void *, s32, f32, s32);
void mtxRotateAxis();
void dispatchObjActorModeAt1204(void *, f32, f32);
s32 resetSubObjMtxAndCopy(s32, void *);
u8 startSoundEmitter(s32, void *, s32, s32, s32);
s32 setEmitterVolumeIfValid(s32, void *, s32);
s32 setMixerChannelGain(s32, void *, s32);
s32 sumVarArgs(s32, s32);
s32 setVoicePitchAndGain(s32, void *, f32, s32, f32);
s32 updateMenuCheatCode(void *, s32);
s32 setObjectPosition(void *, f32, s32, f32);
extern f32 D_803469BC[];
extern f32 D_803469C0[];
extern f32 D_803469C4[];
extern f32 D_803469C8;
extern f32 D_803469CC;
extern f32 D_803469D0;
extern f32 D_803469D4;
extern f32 D_803469D8[];
extern f32 D_803469DC[];

s32 func_8030E8CC(u8 *arg0, f32 arg1, f32 arg2) {
    s32 spC8;
    s32 spCC;
    s32 spD0;
    s32 sp98[8];
    f32 sp94;
    f32 sp80;
    f32 sp70[2];
    s32 sp3C[8];
    void *sp2C;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_ft4;
    s32 temp_v0_2;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;
    u8 *temp_v1;

    if (isButtonJustPressed(0, 2) != 0) { updateMenuCheatCode(arg0, 2); }
    if (isButtonJustPressed(0, 1) != 0) { updateMenuCheatCode(arg0, 1); }
    if (isButtonJustPressed(0, 8) != 0) { updateMenuCheatCode(arg0, 8); }
    if (isButtonJustPressed(0, 4) != 0) { updateMenuCheatCode(arg0, 4); }
    if (isButtonJustPressed(0, 0x200) != 0) { updateMenuCheatCode(arg0, 0x200); }
    if (isButtonJustPressed(0, 0x100) != 0) { updateMenuCheatCode(arg0, 0x100); }
    if (isButtonJustPressed(0, 0x800) != 0) { updateMenuCheatCode(arg0, 0x800); }
    if (isButtonJustPressed(0, 0x400) != 0) { updateMenuCheatCode(arg0, 0x400); }
    if (isButtonJustPressed(0, 0x20) != 0) { updateMenuCheatCode(arg0, 0x20); }
    if (isButtonJustPressed(0, 0x10) != 0) { updateMenuCheatCode(arg0, 0x10); }
    if (isButtonJustPressed(0, 0x2000) != 0) { updateMenuCheatCode(arg0, 0x2000); }
    temp_v1 = *(u8 **)(arg0 + 0x7C);
    temp_v0 = *(void **)(temp_v1 + 0x1A0);
    ((void (*)(void *, void *))(*(void **)((u8 *)temp_v0 + 0x64)))(temp_v1 + *(s16 *)((u8 *)temp_v0 + 0x60), sp98);
    if (arg1 < 9.0f) {
        if ((f64) arg1 <= 5.0) {
            temp_fv0 = (arg1 - 1.0f) * 0.25f;
            temp_fv1 = temp_fv0 * temp_fv0;
            var_fa0 = (270.0f - (temp_fv1 * 45.0f)) * D_803469C0[0];
            var_fa1 = (90.0f - (temp_fv1 * 50.0f)) * D_803469C0[0];
        } else {
            temp_fv0_2 = (9.0f - arg1) * 0.25f;
            temp_fv1_2 = temp_fv0_2 * temp_fv0_2;
            var_fa0 = (180.0f + (temp_fv1_2 * 45.0f)) * D_803469C4[0];
            var_fa1 = ((temp_fv1_2 * 50.0f) - 10.0f) * D_803469C4[0];
        }
        sp80 = var_fa1;
        sp94 = -140.0f + (arg1 * D_803469BC[0]);
        mtxRotateAxis(var_fa0, var_fa1, sp98, var_fa0, 0x7A);
        mtxRotateAxis(sp98, sp80, 0x78);
        var_ft4 = sp94;
    } else {
        if ((arg1 > 10.0f) && (*(u8 *)(arg0 + 0x1BF5) == 0)) {
            dispatchObjActorModeAt1204(*(void **)(arg0 + 0x74), arg1, arg2);
            dispatchObjActorModeAt1204(*(void **)(arg0 + 0x78), arg1, arg2);
            dispatchObjActorModeAt1204(*(void **)(arg0 + 0x7C), arg1, arg2);
            *(u8 *)(arg0 + 0x1BF5) = 1;
        }
        if (arg1 > 11.0f) {
            if (*(u8 *)(arg0 + 0x1C2C) == 0) {
                *(u8 *)(arg0 + 0x1C2C) = startSoundEmitter(*(s32 *)(arg0 + 0x14) + 0x8F4, arg0 + 0x1C18, 2, sumVarArgs(0x384, 0), 0x20);
            } else {
                setVoicePitchAndGain(*(s32 *)(arg0 + 0x14), arg0 + 0x1C18, (arg1 - 11.0f) * 1.5f, 0x3F4CCCCD, D_803469C8);
            }
        }
        if (arg1 > 11.25f) {
            if (*(u8 *)(arg0 + 0x1C29) == 0) {
                *(u8 *)(arg0 + 0x1C29) = startSoundEmitter(*(s32 *)(arg0 + 0x14) + 0x8F4, arg0 + 0x1C00, 0x29, sumVarArgs(0x384, 0), 0x20);
            } else {
                setVoicePitchAndGain(*(s32 *)(arg0 + 0x14), arg0 + 0x1C00, arg1 - 11.25f, 0x3F19999A, D_803469CC);
            }
        }
        if (arg1 > 12.0f) {
            if (*(u8 *)(arg0 + 0x1C2A) == 0) {
                *(u8 *)(arg0 + 0x1C2A) = startSoundEmitter(*(s32 *)(arg0 + 0x14) + 0x8F4, arg0 + 0x1C08, 0x29, sumVarArgs(0x384, 0), 0x20);
            } else {
                setVoicePitchAndGain(*(s32 *)(arg0 + 0x14), arg0 + 0x1C08, arg1 - 12.0f, 0x3F800000, D_803469D0);
            }
        }
        if (arg1 > 12.5f) {
            if (*(u8 *)(arg0 + 0x1C2B) == 0) {
                *(u8 *)(arg0 + 0x1C2B) = startSoundEmitter(*(s32 *)(arg0 + 0x14) + 0x8F4, arg0 + 0x1C10, 0x29, sumVarArgs(0x384, 0), 0x20);
            } else {
                setVoicePitchAndGain(*(s32 *)(arg0 + 0x14), arg0 + 0x1C10, arg1 - 12.5f, 0x3F99999A, D_803469D4);
            }
        }
        if ((arg1 > 13.5f) && (*(u8 *)(arg0 + 0x1C28) == 0)) {
            temp_v0_2 = sumVarArgs(0x384, 0);
            temp_a1 = arg0 + 0x1BF8;
            sp2C = temp_a1;
            *(u8 *)(arg0 + 0x1C28) = startSoundEmitter(*(s32 *)(arg0 + 0x14) + 0x8F4, temp_a1, 0x25, temp_v0_2, 0x30);
            setEmitterVolumeIfValid(*(s32 *)(arg0 + 0x14) + 0x8F4, temp_a1, 0x3F800000);
            setMixerChannelGain(*(s32 *)(arg0 + 0x14) + 0x8F4, temp_a1, 0x3F333333);
        }
        mtxRotateAxis(sp98, 3.141594f, 0x7A);
        mtxRotateAxis(sp98, -0.174533f, 0x78);
        if (arg1 < 10.0f) {
            var_ft4 = -40.0f;
        } else if (arg1 <= 11.5f) {
            temp_fv0_3 = (arg1 - 10.0f) * D_803469D8[0];
            var_ft4 = (temp_fv0_3 * (-temp_fv0_3 * temp_fv0_3 * temp_fv0_3) * 400.0f) - 40.0f;
        } else if (arg1 <= 13.0f) {
            temp_fv0_4 = (13.0f - arg1) * D_803469DC[0];
            var_ft4 = (temp_fv0_4 * (temp_fv0_4 * temp_fv0_4 * temp_fv0_4) * 400.0f) - 840.0f;
        } else {
            var_ft4 = -840.0f;
        }
    }
    if ((*(u8 *)(arg0 + 0x1BF6) == 0) && (arg1 > 14.0f)) {
        temp_v0_3 = *(void **)(arg0 + 0x220);
        sp94 = var_ft4;
        ((void (*)(void *, void *))(*(void **)((u8 *)temp_v0_3 + 0x64)))((u8 *)temp_v0_3 + *(s16 *)((u8 *)temp_v0_3 + 0x60) + 0x80, sp3C);
        sp70[0] = -1800.0f;
        sp70[1] -= 100.0f;
        temp_v0_4 = *(void **)(arg0 + 0x1BB0);
        ((void (*)(void *, s32))(*(void **)((u8 *)temp_v0_4 + 0x1C)))((u8 *)temp_v0_4 + *(s16 *)((u8 *)temp_v0_4 + 0x18) + 0x1B00, 0);
        mtxCopy(arg0 + 0x1B04, sp3C);
        var_ft4 = sp94;
        *(s8 *)(arg0 + 0x1BAC) = 1;
        *(u8 *)(arg0 + 0x1BF6) = 1;
    }
    mtxTranslateBy(sp98, 0, var_ft4, 0);
    resetSubObjMtxAndCopy(*(s32 *)(arg0 + 0x14) + 0x10, sp98);
    setObjectPosition(arg0 + 0x80, spC8, spCC, spD0 + 1.0f);
    setObjectPosition(arg0 + 0x720, spC8 + 3.0f, spCC, spD0);
    setObjectPosition(arg0 + 0xDC0, spC8 - 3.0f, spCC, spD0);
    setObjectPosition(arg0 + 0x1460, spC8, spCC, spD0 - 2.0f);
    *(f32 *)(arg0 + 0x1C) = *(f32 *)(arg0 + 0x1C) + arg2;
    return 1;
}
