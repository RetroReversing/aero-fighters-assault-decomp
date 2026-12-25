typedef struct { s32 w[7]; } __repair_block7;
typedef struct { u8 pad_0[0x1C]; f32 f1C; u8 pad_20[0xF6C]; u8 fF8C; u8 pad_F8D[0x193]; s32 f1120; s32 f1124; u8 pad_1128[0x83A4]; s32 f94CC; u8 pad_94D0[0x48]; u8 f9518; u8 f9519; u8 pad_951A[0x2]; f32 f951C; f32 f9520; s32 f9524; u8 pad_9528[0x8D]; u8 f95B5; s16 f95B6; } PtrRec_arg0;
extern s32 D_80326B40; extern s32 D_80326B5C; extern s32 D_80326B78; extern void *gSlotBase;
extern f32 D_80341EC0, D_80341EC4, D_80341EC8, D_80341ECC, D_80341ED0, D_80341ED4, D_80341ED8, D_80341EDC, D_80341EE0, D_80341EE4, D_80341EE8, D_80341EEC, D_80341EF0, D_80341EF4;
extern u8 sMusicVolumeLevel;
void mtxCopy(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
void setObjFloat32AC(void *, f32);
void resetSubObjMtxAndCopy(s32);
s32 getVehicleObj(void *);
void math_mtx4Identity(float *);
void getEntityPartMatrix(s32, s32, f32 *);
void *getAuxSlot(void *, s32);
void *getObjectSlot(void *, s32);
void updateObjectBursts(f32 *, s32, f32, f32 *, f32);
void actorDispatchMode(f32 *, s32, f32);
void updateVehicleIntroState(void *);
void mtxRotateAxis(f32 *, s32, s32);
void playMusicTrack(void *, s32, s32);
void setSpathPosmtx(f32 *, s32, f32);

s32 func_802C7938(u8 *arg0, s32 arg1, f32 arg2, f32 unused_parameter) {
    s32 spFC[16];
    s32 sp190[2];
    s32 spE0[16];
    s32 spC4[16];
    void *sp1A4;
    f32 sp160;
    f32 sp150[3];
    f32 sp120[16];
    f32 sp80[16];
    void *sp7C;
    f32 sp3C[3];
    f32 *sp38;
    f32 *sp30;
    f32 temp_fv0;
    s32 temp_v0_2;
    void *temp_v0;
    void *temp_v1;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_a0_4;

    ((PtrRec_arg0 *) arg0)->f1C = ((PtrRec_arg0 *) arg0)->f1C + arg2;
    if (((PtrRec_arg0 *) arg0)->fF8C == 0) {
        if (((PtrRec_arg0 *) arg0)->f1120 != 6) {
            math_mtx4Identity(sp120);
            mtxRotateAxis((f32 *) sp120, 0x40490FDB, 0x7A);
            sp150[0] = D_80341EC0;
            sp150[1] = D_80341EC4;
            sp150[2] = D_80341EC8;
            updateObjectBursts((f32 *) (arg0 + 0x1128), arg1, arg2, sp120, 0.0f);
            actorDispatchMode((f32 *) (arg0 + 0x1128), arg1, arg2);
            math_mtx4Identity(sp120);
            mtxRotateAxis((f32 *) sp120, 0x40490FDB, 0x7A);
            sp150[0] = D_80341ECC;
            sp150[1] = D_80341ED0;
            sp150[2] = D_80341ED4;
            updateObjectBursts((f32 *) (arg0 + 0x12BC), arg1, arg2, sp120, 0.0f);
            actorDispatchMode((f32 *) (arg0 + 0x12BC), arg1, arg2);
            math_mtx4Identity(sp120);
            mtxRotateAxis((f32 *) sp120, 0x40490FDB, 0x7A);
            sp150[0] = D_80341ED8;
            sp150[1] = D_80341EDC;
            sp150[2] = D_80341EE0;
            updateObjectBursts((f32 *) (arg0 + 0x1450), arg1, arg2, sp120, 0.0f);
            actorDispatchMode((f32 *) (arg0 + 0x1450), arg1, arg2);
        }
        math_mtx4Identity(&sp160);
        temp_v0 = (void *) getVehicleObj(getObjectSlot(*(void **) (arg0 + 0x14), 1));
        temp_v1 = *(void **) ((u8 *) temp_v0 + 0xD8);
        ((void (*)(void *, f32 *)) (*(void **) ((u8 *) temp_v1 + 0x14)))((u8 *) temp_v0 + *(s16 *) ((u8 *) temp_v1 + 0x10), &sp160);
        temp_v0_2 = ((PtrRec_arg0 *) arg0)->f1124;
        if (temp_v0_2 == 1) {
            if (D_80341EE4 <= sp190[1]) {
                *(__repair_block7 *) &spFC[0] = *(__repair_block7 *) &D_80326B40;
                playMusicTrack((u8 *) *(void **) (arg0 + 0x14) + 0x6B8, 0xC, (&spFC[0])[sMusicVolumeLevel]);
                ((PtrRec_arg0 *) arg0)->f1124 = 2;
            }
        } else if (temp_v0_2 == 2) {
            if ((sp190[0] >= -19.5f) && (D_80341EE8 <= sp190[1])) {
                *(__repair_block7 *) &spE0[0] = *(__repair_block7 *) &D_80326B5C;
                playMusicTrack((u8 *) *(void **) (arg0 + 0x14) + 0x6B8, 0xD, (&spE0[0])[sMusicVolumeLevel]);
                ((PtrRec_arg0 *) arg0)->f1124 = 3;
            }
        } else if ((temp_v0_2 != 3) && (temp_v0_2 != 2)) {
            *(__repair_block7 *) &spC4[0] = *(__repair_block7 *) &D_80326B78;
            playMusicTrack((u8 *) *(void **) (arg0 + 0x14) + 0x6B8, 0xB, (&spC4[0])[sMusicVolumeLevel]);
        }
        ((PtrRec_arg0 *) arg0)->f95B6 = 2;
        if (((PtrRec_arg0 *) arg0)->f95B5 == 0) {
            temp_a0_4 = *(void **) (arg0 + 0x14);
            if (D_80341EEC <= *(f32 *) ((u8 *) temp_a0_4 + 0x32A8)) {
                ((PtrRec_arg0 *) arg0)->f95B5 = 1;
                setObjFloat32AC(temp_a0_4, 3600.0f);
                temp_v0_3 = getAuxSlot(*(void **) (arg0 + 0x14), 1);
                *(s32 *) ((u8 *) temp_v0_3 + 0x78) &= ~4;
                *(s32 *) ((u8 *) temp_v0_3 + 0x248) &= ~4;
            }
        }
    } else {
        updateVehicleIntroState(arg0);
        if (((PtrRec_arg0 *) arg0)->f95B6 == 3) {
            sp7C = gSlotBase;
            mtxCopy(sp80, arg0 + 0x94D4);
            mtxTranslateBy(sp80, 0.0f, 0.0f, -10.0f);
            mtxTranslateBy(arg0 + 0x952C, 0.0f, 0.0f, -10.0f);
            temp_v0_4 = *(void **) ((u8 *) sp7C + 0x71C4);
            sp1A4 = temp_v0_4;
            mtxCopy((u8 *) temp_v0_4 + 4, sp80);
            *(s8 *) ((u8 *) sp1A4 + 0xAC) = 1;
            temp_v0_5 = *(void **) ((u8 *) sp7C + 0x71C8);
            sp1A4 = temp_v0_5;
            mtxCopy((u8 *) temp_v0_5 + 4, sp80);
            *(s8 *) ((u8 *) sp1A4 + 0xAC) = 1;
            mtxTranslateBy(arg0 + 0x956C, 0.0f, 0.0f, -10.0f);
            temp_v0_6 = *(void **) ((u8 *) sp7C + 0x71CC);
            sp1A4 = temp_v0_6;
            mtxCopy((u8 *) temp_v0_6 + 4, sp80);
            *(s8 *) ((u8 *) sp1A4 + 0xAC) = 1;
            temp_v0_7 = *(void **) ((u8 *) sp7C + 0x71D0);
            sp1A4 = temp_v0_7;
            mtxCopy((u8 *) temp_v0_7 + 4, sp80);
            *(s8 *) ((u8 *) sp1A4 + 0xAC) = 1;
        }
        if (((PtrRec_arg0 *) arg0)->f9518 != 0) {
            mtxCopy(sp3C, arg0 + 0x94D4);
            mtxTranslateBy(sp3C, 0.0f, 50.0f, 0.0f);
            mtxRotateAxis((f32 *) sp3C, 0x40490FE0, 0x7A);
            resetSubObjMtxAndCopy((s32) (*(u8 **) (arg0 + 0x14) + 0x10));
        }
        sp38 = (f32 *) (arg0 + 0x94D4);
        if (((PtrRec_arg0 *) arg0)->f9519 != 0) {
            sp30 = (f32 *) (arg0 + 0x956C);
            if (((PtrRec_arg0 *) arg0)->f951C >= 1.0f) {
                ((PtrRec_arg0 *) arg0)->f951C = 0.0f;
            }
            ((PtrRec_arg0 *) arg0)->f951C = ((PtrRec_arg0 *) arg0)->f951C + ((PtrRec_arg0 *) arg0)->f9520;
            ((PtrRec_arg0 *) arg0)->f9520 = ((PtrRec_arg0 *) arg0)->f9520 + D_80341EF0;
            temp_fv0 = ((PtrRec_arg0 *) arg0)->f9520;
            if (temp_fv0 < 0.0f) {
                ((PtrRec_arg0 *) arg0)->f9520 = 0.0f;
            } else if (D_80341EF4 < temp_fv0) {
                ((PtrRec_arg0 *) arg0)->f9520 = D_80341EF4;
            }
            math_mtx4Identity(sp38);
            setSpathPosmtx((f32 *) (arg0 + 0x952C), ((PtrRec_arg0 *) arg0)->f9524, ((PtrRec_arg0 *) arg0)->f951C - 8.0);
            setSpathPosmtx(sp30, ((PtrRec_arg0 *) arg0)->f9524, ((PtrRec_arg0 *) arg0)->f951C - 20.0);
            setSpathPosmtx(sp38, ((PtrRec_arg0 *) arg0)->f9524, ((PtrRec_arg0 *) arg0)->f951C);
            getEntityPartMatrix(((PtrRec_arg0 *) arg0)->f94CC, 0, sp38);
        }
    }
    return 1;
}
