u16 getTSeqRecordWord(u16);
s32 geomVtxRecAppend(s32, s32, s16, u16, s32, s32, s32, s32, s32);
s32 setVtxLoadRange(s32, s32, s16);
s32 uvVtxSavePos();
s32 uvVtxEndPoly();
s32 gfxPopMatrix();
s32 gfxMatrixHandleCreate(s32 *);
s32 uvGfxStateSetFlags(s32, void *);
s32 gfxSetRenderMode(u16, void *);
s32 mtxCopy(s32 *, void *);
s32 scaleMatrix(s32 *, s32, s32, s32);
f32 mathSinf(f32, void *);
f32 func_8022AC20(f32);
extern void *chanState;
extern f32 kDegToRad;
extern s32 gPendingListCount;
extern s32 gPendingRecordList;

void func_8022D794(u8 *arg0) {
    s32 sp60;
    u16 spCA;
    u16 spC8;
    u16 spC6;
    u16 spC4;
    u16 spC2;
    u16 spC0;
    u16 spBE;
    u16 spBC;
    s32 spB8;
    s16 spB6;
    void *sp5C;
    f32 sp58;
    f32 sp4C;
    f32 sp50;
    f32 sp48;
    f32 sp38;
    f32 spA8;
    f32 spA0;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft3;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 var_ft2;
    void *var_a1;
    s32 var_a0;
    s16 var_a2;
    u16 temp_t0;
    u16 temp_t1;
    u16 temp_t8;
    u16 temp_t9;
    u16 temp_t8_2;
    u16 temp_t7_2;
    u16 temp_t7;
    u16 temp_t3;
    s16 temp_v0_4;
    u16 temp_v0_3;
    u16 temp_a0;

    if (arg0[0x27] != 0) {
        if (*(s32 (**)())(arg0 + 0x70) != NULL) {
            (*(s32 (**)())(arg0 + 0x70))();
        }
        if (arg0[2] == 0) {
            if (*(s32 (**)())(arg0 + 0x74) != NULL) {
                (*(s32 (**)())(arg0 + 0x74))();
            }
        } else {
            temp_a0 = *(u16 *)(arg0 + 8);
            if (temp_a0 != 0xFF) {
                var_a0 = getTSeqRecordWord(temp_a0);
            } else {
                temp_v0_3 = *(u16 *)(arg0 + 0xA);
                if (temp_v0_3 != 0xFFF) {
                    var_a0 = temp_v0_3;
                } else {
                    var_a0 = 0xFFF;
                }
            }
            if (var_a0 != 0xFFF) {
                var_a1 = ((void **)(*(s32 *)((u8 *)chanState + 0x2C)))[var_a0];
            } else {
                var_a1 = NULL;
            }
            if (var_a0 != 0xFFF && var_a1 != NULL) {
                sp5C = var_a1;
                gfxSetRenderMode(var_a0, var_a1);
                temp_fv0 = *(f32 *)(arg0 + 0x10);
                if (temp_fv0 == 0.0f) {
                    spCA = 0;
                    spC8 = 0;
                    spC4 = 0;
                    temp_t3 = *(u16 *)((u8 *)var_a1 + 0xA) << 5;
                    spC6 = temp_t3;
                    spC2 = temp_t3;
                    spBE = 0;
                    temp_t7 = *(u16 *)((u8 *)var_a1 + 0xC) << 5;
                    spC0 = temp_t7;
                    spBC = temp_t7;
                } else {
                    temp_fv0 = temp_fv0 * kDegToRad;
                    spA0 = temp_fv0;
                    spA8 = mathSinf(temp_fv0, var_a1);
                    temp_fa0 = func_8022AC20(temp_fv0);
                    temp_t8 = *(u16 *)((u8 *)var_a1 + 0xA);
                    var_ft2 = (f32)temp_t8;
                    if ((s32)temp_t8 < 0) {
                        var_ft2 += 4294967296.0f;
                    }
                    temp_t9 = *(u16 *)((u8 *)var_a1 + 0xC);
                    var_ft2 = var_ft2 * 16.0f;
                    temp_fv0 = (f32)temp_t9;
                    if ((s32)temp_t9 < 0) {
                        temp_fv0 += 4294967296.0f;
                    }
                    temp_fa1 = -var_ft2;
                    temp_fv0 = temp_fv0 * 16.0f;
                    sp58 = temp_fa1 * temp_fa0;
                    temp_ft5 = temp_fv0 * spA8;
                    sp38 = sp58;
                    temp_fa1 = temp_fa1 * spA8;
                    spCA = (u16)(u32)(sp58 + temp_ft5 + var_ft2);
                    temp_ft3 = temp_fv0 * temp_fa0;
                    sp50 = temp_fa1;
                    sp4C = temp_fv0 * temp_fa0;
                    spC8 = (u16)(u32)((temp_fa1 - temp_ft3) + temp_fv0);
                    spC6 = (u16)(u32)((var_ft2 * temp_fa0) + temp_ft5 + var_ft2);
                    sp48 = var_ft2 * spA8;
                    spC4 = (u16)(u32)((sp48 - temp_ft3) + temp_fv0);
                    spC2 = (u16)(u32)(((var_ft2 * temp_fa0) - temp_ft5) + var_ft2);
                    spC0 = (u16)(u32)(sp48 + temp_ft3 + temp_fv0);
                    spBE = (u16)(u32)((sp38 - temp_ft5) + var_ft2);
                    spBC = (u16)(u32)(temp_fa1 + temp_ft3 + temp_fv0);
                }
                temp_t7_2 = spC2;
                if (arg0[5] != 0) {
                    spC2 = spCA;
                    temp_t8_2 = spBE;
                    spCA = temp_t7_2;
                    spBE = spC6;
                    spC6 = temp_t8_2;
                }
                temp_t0 = spC0;
                if (arg0[6] != 0) {
                    spC0 = spC8;
                    temp_t1 = spBC;
                    spC8 = temp_t0;
                    spBC = spC4;
                    spC4 = temp_t1;
                }
            }
            if ((s32)arg0[0x27] < 0xFF) {
                uvGfxStateSetFlags(0x04800000, var_a1);
            }
            mtxCopy(&sp60, arg0 + 0x30);
            scaleMatrix(&sp60, *(s32 *)(arg0 + 0x14), *(s32 *)(arg0 + 0x18), *(s32 *)(arg0 + 0x1C));
            gfxMatrixHandleCreate(&sp60);
            uvVtxSavePos();
            var_a2 = 0;
            if (arg0[4] != 0) {
                var_a2 = -1;
                spB6 = 1;
            } else {
                spB6 = 2;
            }
            temp_v0_4 = *(s16 *)(arg0 + 0x2C);
            if (temp_v0_4 != 0) {
                setVtxLoadRange(temp_v0_4 - 1, 4, var_a2);
            } else {
                spB8 = var_a2;
                *(s16 *)(arg0 + 0x2C) = (s16)(geomVtxRecAppend(-1, 0, var_a2, spCA, (s32)spC8, arg0[0x24], arg0[0x25], arg0[0x26], arg0[0x27]) + 1);
                geomVtxRecAppend(1, 0, var_a2, spC6, (s32)spC4, arg0[0x24], arg0[0x25], arg0[0x26], arg0[0x27]);
                geomVtxRecAppend(1, 0, spB6, spC2, (s32)spC0, arg0[0x24], arg0[0x25], arg0[0x26], arg0[0x27]);
                geomVtxRecAppend(-1, 0, spB6, spBE, (s32)spBC, arg0[0x24], arg0[0x25], arg0[0x26], arg0[0x27]);
                *(s32 *)(gPendingRecordList + gPendingListCount * 4) = (s32)(arg0 + 0x2C);
                gPendingListCount = gPendingListCount + 1;
            }
            uvVtxEndPoly();
            gfxPopMatrix();
            if (*(s32 (**)())(arg0 + 0x74) != NULL) {
                (*(s32 (**)())(arg0 + 0x74))();
            }
        }
    }
}
