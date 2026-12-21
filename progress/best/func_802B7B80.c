s32 setTextFontIndex(s32);
s32 drawTextAt(s32, s32, s32 *);
s32 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 uvVtxSavePos();
s32 uvVtxEndPoly();
s32 uploadModelMtx(void *);
s32 func_80222E98(f32 *, s32);
s32 gfxPopMatrix();
s32 uvGfxStatePush();
s32 uvGfxStatePop();
s32 uvGfxStateSetFlags(s32);
s32 uvGfxStateClearFlags(s32);
s32 gfxSetRenderMode(s32);
s32 copy_matrix(f32 *, s32);
s32 math_mtx4Ortho(void *, f32, f32, f32, f32);
s32 func_8023072C(void *, void *, u8);
s32 func_8023413C(s32);
s32 getObjectSlot();
u8 func_802AEE08(s32, s32);
s32 func_802B8708(void *, f32, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, s32);
f32 getPhaseProgress(s32);
f32 func_80318340(s32);
f32 func_80318348(s32);
s32 math_mtx4Identity(f32 *);
s32 update_rgba(s32, s32, s32, s32);
extern s32 D_80326838;
extern s32 D_80326840;
extern s32 D_80326848;
extern s32 D_80326850;
extern s32 D_80326858;
extern s32 D_80326860;
extern u8 sGameMode;
extern f32 D_80341708;
extern f64 D_80341710;
extern f64 D_80341718;
typedef struct { f32 field_0; f32 field_1; } __repair_tentative_D_80341720;
__repair_tentative_D_80341720 D_80341720;
extern u8 D_80348B98;

void func_802B7B80(void *arg0, s32 arg1, s32 arg2) {
    __repair_tentative_D_80341720 *__ptr_D_80341720 = &D_80341720;
    s32 spA8[16];
    u8 sp[64];
    f32 sp1B4;
    f32 sp174;
    f32 sp134;
    s32 sp120;
    s32 spC8;
    s32 spC0;
    s32 spB8;
    s32 spB0;
    s32 sp7C;
    s32 sp74;
    f32 fsp78;
    s32 *spEnd;
    s32 var_s4_4;
    s32 var_s4_5;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fa0;
    f32 var_fs0;
    f32 var_fs0_2;
    s32 *var_s1;
    s32 *var_s2;
    s32 *var_s3;
    s32 temp_ft5;
    s32 temp_ft3;
    s32 temp_ft1;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_t0;
    s32 temp_t2;
    s32 var_s0;
    s32 var_s1_2;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s4_3;
    s32 var_s5_2;
    s32 var_s5_3;
    s32 var_s5_4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 temp;

    temp = *(s32 *)((u8 *)arg0 + 0x78) & 2;
    if (temp) {
        uvGfxStatePush();
        math_mtx4Ortho(&spC8, 16.0f, 304.0f, 16.0f, 224.0f);
        uploadModelMtx(&spC8);
        uvGfxStateClearFlags(0x400000);
        uvGfxStateSetFlags(0x800000);
        copy_matrix(&sp174, *(s32 *)((u8 *)arg0 + 0) + 0x7174);
        math_mtx4Identity(&sp134);
        sp134 = sp174;
        func_80222E98(&sp134, 1);
        temp_fs0 = func_80318348(*(s32 *)((u8 *)arg0 + 4));
        temp_fv0 = func_80318340(*(s32 *)((u8 *)arg0 + 4));
        temp_fs0 = temp_fv0 / temp_fs0;
        var_fa0 = temp_fs0;
        if (temp_fs0 < 0.0f) {
            var_fa0 = 0.0f;
        } else if (temp_fs0 > 100.0f) {
            var_fa0 = 100.0f;
        }
        if ((var_fa0 <= D_80341708) && (temp_fv0 > 0.0f)) {
            var_fa0 = D_80341708;
        }
        sp1B4 = var_fa0;
        if (getObjectSlot(var_fa0, 0, *(s32 *)((u8 *)arg0 + 0), 1) == *(s32 *)((u8 *)arg0 + 4)) {
            if (sGameMode == 0xC) {
                var_fs0 = 0.0f;
            } else {
                var_fs0 = 5.0f;
            }
        } else {
            var_fs0 = 0.0f;
        }
        if (sGameMode == 0xC) {
            var_v0 = 1;
        } else {
            var_v0 = 0;
        }
        var_s4 = 0x3B;
        if (var_v0 != 0) {
            var_v0 = 0x59;
        } else {
            var_s4 = 0x1F;
            var_v0 = 0x3C;
        }
        gfxSetRenderMode(0x90);
        uvVtxSavePos();
        temp_ft5 = (s32) (42.0f - var_fs0);
        geomVtxRecAppend(var_s4, temp_ft5, 0, 0, 0, 0, 0xFF, 0, 0x64);
        geomVtxRecAppend(var_v0, temp_ft5, 0, 0x3C0, 0, 0, 0xFF, 0, 0x64);
        temp_fv0_2 = 38.0f * sp1B4;
        fsp78 = temp_fv0_2;
        temp_ft5 = (s32) ((f32) temp_ft5 + temp_fv0_2);
        temp_t2 = (s32) temp_fv0_2 << 5;
        geomVtxRecAppend(var_v0, temp_ft5, 0, 0x3C0, temp_t2, 0, 0xFF, 0, 0x64);
        geomVtxRecAppend(var_s4, temp_ft5, 0, 0, temp_t2, 0, 0xFF, 0, 0x64);
        uvVtxEndPoly();
        if (sp1B4 < 1.0f) {
            uvVtxSavePos();
            temp_ft3 = (s32) ((42.0f + fsp78) - var_fs0);
            geomVtxRecAppend(var_s4, temp_ft3, 0, 0, temp_t2, 0, 0, 0, 0x64);
            geomVtxRecAppend(var_v0, temp_ft3, 0, 0x3C0, temp_t2, 0, 0, 0, 0x64);
            temp_ft1 = (s32) (80.0f - var_fs0);
            geomVtxRecAppend(var_v0, temp_ft1, 0, 0x3C0, 0x4C0, 0, 0, 0, 0x64);
            geomVtxRecAppend(var_s4, temp_ft1, 0, 0, 0x4C0, 0, 0, 0, 0x64);
            uvVtxEndPoly();
        }
        spC0 = D_80326838;
        spB8 = D_80326840;
        spB0 = D_80326848;
        spA8[0] = D_80326850;
        gfxSetRenderMode(0x8A);
        var_s1 = &spA8[0];
        sp74 = 0;
        spEnd = &var_s1[arg2];
        var_s2 = &spC0;
        var_s3 = &spB0;
        do {
            var_s0 = 0;
            var_v0_2 = 0;
            if ((u32) var_s1 < (u32) spEnd) {
                var_s0 = 0xFF;
            }
            if (sGameMode == 0xC) {
                var_v0_2 = 1;
            }
            if (var_v0_2 != 0) {
                var_s4_2 = (s32) ((f64) *var_s2 + D_80341710);
                var_s5_2 = var_s4_2 + 5;
            } else {
                var_s4_2 = *var_s2;
                var_s5_2 = *(s32 *)(sp + sp74 + 0xB8);
            }
            uvVtxSavePos();
            geomVtxRecAppend(var_s4_2, (s32) ((f32) *var_s3 - var_fs0), 0, 0, 0, 0, var_s0, 0, 0x64);
            geomVtxRecAppend(var_s5_2, (s32) ((f32) *var_s3 - var_fs0), 0, 0xA0, 0, 0, var_s0, 0, 0x64);
            geomVtxRecAppend(var_s5_2, (s32) ((f32) *var_s1 - var_fs0), 0, 0xA0, 0x2A0, 0, var_s0, 0, 0x64);
            geomVtxRecAppend(var_s4_2, (s32) ((f32) *var_s1 - var_fs0), 0, 0, 0x2A0, 0, var_s0, 0, 0x64);
            uvVtxEndPoly();
            var_s1 += 1;
            sp74 += 4;
            var_s2 += 1;
            var_s3 += 1;
        } while (var_s1 != &spB0);
        if (*(s32 *)((u8 *)arg0 + 0x78) & 0x800) {
            if (arg1 >= 0xB) {
                arg1 = 0xA;
            }
            if (sGameMode == 0xC) {
                var_v0_3 = 1;
            } else {
                var_v0_3 = 0;
            }
            var_s5_3 = 0x36;
            if (var_v0_3 != 0) {
                var_s4_3 = 0x29;
            } else {
                var_s5_3 = 0x1A;
                var_s4_3 = 0x1C;
            }
            sp120 = var_s4_3 + 8;
            if (getObjectSlot(1) == *(s32 *)((u8 *)arg0 + 4)) {
                if (sGameMode == 0xC) {
                    var_fs0_2 = 10.0f;
                } else {
                    var_fs0_2 = 0.0f;
                }
            } else {
                var_fs0_2 = 10.0f;
            }
            var_s4_3 = (s32) ((f32) var_s4_3 - var_fs0_2);
            sp120 = (s32) ((f32) sp120 - var_fs0_2);
            gfxSetRenderMode(0x89);
            uvVtxSavePos();
            geomVtxRecAppend(var_s5_3, var_s4_3, 0, 0, 0, 0, 0xFF, 0, 0x64);
            temp_t0 = arg1 * 4;
            temp_s3 = var_s5_3 + temp_t0;
            temp_s1 = temp_t0 - 1;
            temp_s2 = temp_s1 << 5;
            geomVtxRecAppend(temp_s3, var_s4_3, 0, temp_s2, 0, 0, 0xFF, 0, 0x64);
            geomVtxRecAppend(temp_s3, sp120, 0, temp_s2, 0xE0, 0, 0xFF, 0, 0x64);
            geomVtxRecAppend(var_s5_3, sp120, 0, 0, 0xE0, 0, 0xFF, 0, 0x64);
            uvVtxEndPoly();
            if (temp_s1 < 0x27) {
                var_s5_4 = temp_t0 + 0x1A;
                if (sGameMode == 0xC) {
                    var_s1_2 = 0x5E;
                    var_s5_4 = (s32) ((f64) (temp_t0 + 0x1A) + D_80341718);
                } else {
                    var_s1_2 = 0x42;
                }
                uvVtxSavePos();
                geomVtxRecAppend(var_s5_4, var_s4_3, 0, 0, 0, 0, 0, 0, 0x64);
                geomVtxRecAppend(var_s1_2, var_s4_3, 0, 0, 0, 0, 0, 0, 0x64);
                geomVtxRecAppend(var_s1_2, sp120, 0, 0, 0, 0, 0, 0, 0x64);
                geomVtxRecAppend(var_s5_4, sp120, 0, 0, 0, 0, 0, 0, 0x64);
                uvVtxEndPoly();
            }
        }
        temp_fs0_2 = getPhaseProgress(*(s32 *)((u8 *)arg0 + 4) + 0x1204);
        if (sGameMode == 0xC) {
            var_v0_4 = 1;
        } else {
            var_v0_4 = 0;
        }
        if (var_v0_4 != 0) {
            var_s4_4 = 0x189;
        } else {
            func_8023413C(*(s32 *)((u8 *)arg0 + 0x1C));
            var_s4_4 = 0xED;
        }
        func_802B8708(arg0, temp_fs0_2, var_s4_4, 0x54, 5, 0x50, 0.0f, 1.0f, 0.0f, __ptr_D_80341720->field_0, 0.0f, 0.0f, 0.0f, __ptr_D_80341720->field_0, 3);
        temp_fs0_3 = getPhaseProgress(*(s32 *)((u8 *)arg0 + 4) + 0x1070);
        if (sGameMode == 0xC) {
            var_v0_5 = 1;
        } else {
            var_v0_5 = 0;
        }
        if (var_v0_5 != 0) {
            var_s4_5 = 0xF0;
        } else {
            func_8023413C(*(s32 *)((u8 *)arg0 + 0x18));
            var_s4_5 = 0x4E;
        }
        func_802B8708(arg0, temp_fs0_3, var_s4_5, 0x54, 5, 0x50, 0.0f, 1.0f, 0.0f, __ptr_D_80341720->field_1, 0.0f, 0.0f, 0.0f, __ptr_D_80341720->field_1, 3);
        if (*(s32 *)((u8 *)arg0 + 0x78) & 0x4000) {
            func_8023072C(&sp7C, &D_80326858, D_80348B98);
            update_rgba(0, 0xFF, 0, 0x64);
            setTextFontIndex(7);
            drawTextAt(0x16, 0x45, &sp7C);
            func_8023072C(&sp7C, &D_80326860, func_802AEE08(*(s32 *)((u8 *)arg0 + 0), 1));
            update_rgba(0xFF, 0xFF, 0xFF, 0x64);
            setTextFontIndex(4);
            drawTextAt(0x16, 0x12, &sp7C);
        }
        gfxPopMatrix();
        uvGfxStatePop();
    }
}
