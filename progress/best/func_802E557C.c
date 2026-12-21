#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

void mtxCopy(void *, void *); /* matched callee */
void clearEntityFlags();
void math_mtx4Mult();
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
void setObjScale(void *, f32); /* matched callee */
s32 spawnEffectObj(u8 *, s32, s32, f32); /* matched callee */
s32 getSubObjState();
s32 getActiveVehicle();
void setSlotFieldValue();
void setVehicleMoveTarget(u8 *, s32, f32, f32, f32); /* matched callee */
s32 classifyAbsDistanceBand(s32, f32); /* matched callee */
void setEmitterActive();
f32 func_802D2574();
s32 func_802AB0D4();
s32 spawnUniqueWeapon();
s32 triggerVehicleRumble();
u8 *getAuxSlot();
u8 *getObjectSlot();
f32 getStageMaxValue(u8 *, s32, f32);            /* extern */
s32 lockOnTarget(u8 *, s32 *, s32 *, s32, f32, s32, s32); /* extern */
s32 getAngleSectorEntry(u8 *, f32);                       /* extern */
s32 classifyOffsetBand(u8 *, f32, s32 *, s32 *);     /* extern */
s32 updateObjectBursts(u8 *, f32, s32, s32 *, f32); /* extern */
s32 mtxRotateAxis(s32 *, f32, s32);     /* extern */
f32 getSubObjectF32();
s32 setSubObjActive();
s32 jitterObjAngles(u8 *, f32);                   /* extern */
s32 setVehicleEngineSound();
s32 setVehicleSecondEngineSound();
s32 func_802DFB18();
s32 updateVehicleAimPoint();
s32 func_802E7914();
s32 tryQueueSpeakerSentence();
s32 checkAndQueueSentence();
s32 tryQueueSpeakerSecondSentence();
s32 setActorAnimState();
s32 updateShadowObj();
s32 startSoundEmitter();
s32 stopEmitterSlot();
s32 updateEmitterMtx();
s32 setVehicleSlotFlag();
s32 queueAnimClip(u8 *, s32, f32, s32);     /* extern */
s32 playMusicTrack();
s32 sumVarArgs();
s32 isSlotStateFour();
s32 func_8030A56C();
s32 func_8030C9EC();
s32 setObjSoundActive();
f32 calcTargetAspect();
s32 getVehicleActive();
f32 getTargetElevation();
f32 updateTargetLink();
f32 updateTargetLinkAlt();
f32 getApproxActorDistance();
s32 getVehicleState();
s32 updateVehicleObject(u8 *, f32, s32);                  /* extern */
f32 computeHeadingDeltaToTarget();
s32 math_mtx4Identity();
extern char D_80327C38[];
extern u8 sGameMode;
extern u8 *gVehicleManager;
extern f32 D_80343F0C[];
extern f32 D_80343F10;
extern f32 D_80343F14;
extern f32 D_80343F18;
extern f32 D_80343F1C;
extern f32 D_80343F20;
extern f32 D_80343F24;
extern f32 D_80343F28;
extern f32 D_80343F2C;
extern f32 D_80343F30;
extern f32 D_80343F34[];
extern f32 D_80343F38;
extern f32 D_80343F3C[];
extern f32 D_80343F40[];
extern f32 D_80343F44;
extern f32 D_80343F48[];
extern f32 D_80343F4C[];
extern f32 D_80343F50;
extern f32 D_80343F54[];
extern f32 D_80343F58[];
extern f32 D_80343F5C;
extern f32 D_80343F60[];
extern f32 D_80343F64[];
extern u8 gCoinPresetIndex;
extern u8 sMusicVolumeLevel;

typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x4];
    void *mC;
    char pad10[0x4];
    s32 m14;
    char pad18[0x3];
    u8 m1B;
    char pad1C[0x1];
    u8 m1D;
    char pad1E[0x6];
    u8 m24;
    char pad25[0x23];
    f32 m48;
    f32 m4C;
    f32 m50;
    char pad54[0xC];
    s16 m60;
    char pad62[0x2A];
    f32 m8C;
    f32 m90;
    char pad94[0x14];
    f32 mA8;
    char padAC[0x44];
    s32 mF0;
    char padF4[0xAC];
    void *m1A0;
    char pad1A4[0x1C4];
    void *m368;
    char pad36C[0xEC];
    void *m458;
    char pad45C[0xE5];
    s8 m541;
    char pad542[0x9E];
    f32 m5E0;
    f32 m5E4;
    char pad5E8[0x4];
    f32 m5EC;
    f32 m5F0;
    f32 m5F4;
    u8 m5F8;
    u8 m5F9;
    char pad5FA[0x5E];
    f32 m658;
    char pad65C[0x114];
    void *m770;
    void *m774;
    char pad778[0x5];
    u8 m77D;
    char pad77E[0x12];
    u8 m790;
    char pad791[0x2B];
    f32 m7BC;
    f32 m7C0;
    char pad7C4[0x10];
    f32 m7D4;
    char pad7D8[0x119];
    u8 m8F1;
    char pad8F2[0x4E];
    u8 m940;
    char pad941[0x3];
    s32 m944;
    s32 m948;
    char pad94C[0xD];
    u8 m959;
    u8 m95A;
    char pad95B[0xD];
    u8 m968;
} Rec_func_802E557C_arg0;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_802E557C_temp_a3;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_802E557C_temp_a3_2;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802E557C_temp_v0;
typedef struct {
    char pad0[0x58];
    s16 m58;
} Rec_func_802E557C_temp_a3_3;
typedef struct {
    char pad0[0x40];
    s16 m40;
} Rec_func_802E557C_temp_a3_4;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_802E557C_temp_a3_5;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_802E557C_temp_a3_6;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_802E557C_temp_a3_7;
typedef struct {
    char pad0[0x7168];
    s32 m7168;
} Rec_func_802E557C_temp_a2;
typedef struct {
    char pad0[0x6C];
    void *m6C;
} Rec_func_802E557C_temp_v0_2;
typedef struct {
    char pad0[0xA0];
    s16 mA0;
} Rec_func_802E557C_temp_a3_8;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802E557C_temp_v0_3;
typedef struct {
    char pad0[0xC0];
    s16 mC0;
} Rec_func_802E557C_temp_a3_9;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_802E557C_hoist_D_80327C38;
typedef struct {
    char pad0[0x1A0];
    void *m1A0;
} Rec_func_802E557C_temp_v0_5;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_802E557C_temp_a3_10;
typedef struct {
    char pad0[0x1A0];
    void *m1A0;
} Rec_func_802E557C_temp_v0_6;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_802E557C_temp_a3_11;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802E557C_temp_v0_8;
typedef struct {
    char pad0[0x98];
    s16 m98;
} Rec_func_802E557C_temp_a3_12;
typedef struct {
    char pad0[0x6EFC];
    u8 m6EFC;
    char pad6EFD[0xBB];
    u8 m6FB8;
} Rec_func_802E557C_temp_a2_2;
typedef struct {
    char pad0[0x6EFC];
    u8 m6EFC;
    char pad6EFD[0xBB];
    u8 m6FB8;
} Rec_func_802E557C_D_8032B734;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802E557C_temp_v0_10;
typedef struct {
    char pad0[0x98];
    s16 m98;
} Rec_func_802E557C_temp_a3_13;
typedef struct {
    char pad0[0x50];
    s16 m50;
} Rec_func_802E557C_temp_a3_14;
typedef struct {
    char pad0[0x50];
    s16 m50;
} Rec_func_802E557C_temp_a3_15;
typedef struct {
    char pad0[0x100];
    void *m100;
    char pad104[0xB0];
    s16 m1B4;
} Rec_func_802E557C_temp_a3_16;
typedef struct {
    char pad0[0x78];
    s16 m78;
} Rec_func_802E557C_temp_a2_3;
typedef struct {
    char pad0[0x100];
    void *m100;
    char pad104[0xB0];
    s16 m1B4;
} Rec_func_802E557C_temp_a3_17;
typedef struct {
    char pad0[0x78];
    s16 m78;
} Rec_func_802E557C_temp_a2_4;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802E557C_temp_v0_11;
typedef struct {
    char pad0[0xA8];
    s16 mA8;
} Rec_func_802E557C_temp_a3_18;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_802E557C_temp_a3_19;

s32 func_802E557C(u8 *arg0, f32 arg1, s32 arg2) {
    s32 arg2_late;
    s32 *hoist_D_80327C38;
    s32 sp3D0;
    s32 sp3D4;
    s32 sp1C0[0x64];
    
    s32 sp2A0;
    s32 sp2A4;
    s32 sp260;
    s32 sp264;
    s32 sp2A8;
    s32 sp268;
    s32 sp3CC;
    s32 sp3DC;
    s32 sp39C;
    s32 sp35C;
    s32 sp31C;
    s32 sp2DC;
    f32 sp2D8;
    f32 sp2D4;
    s32 sp2CC;
    s32 sp2C8;
    s32 sp270;
    s32 sp230;
    s32 sp228;
    s32 sp218;
    f32 sp1E4;
    f32 sp1B8;
    f32 sp1B4;
    f32 sp1B0;
    s32 sp180;
    s32 sp140;
    f32 sp134;
    f32 sp130;
    f32 sp12C;
    s32 spFC;
    s32 spBC;
    f32 sp94;
    f32 sp90;
    s32 sp8C;
    s32 sp5C;
    s32 *sp58;
    s32 sp4C[3];
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs1_3;
    f32 temp_fs1_4;
    f32 temp_fs1_5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 var_fv0;
    s16 var_s1;
    s32 temp_a1;
    
    s32 temp_s0;
s32 __repair_phase_temp_s0;
    s32 temp_s1_2;
    s32 temp_t3;
    s32 temp_v0_12;
    s32 temp_v0_4;
    s32 temp_v0_7;
    s32 temp_v0_9;
    s32 var_a2;
    s32 var_s1_2;
    u8 *temp_a0;
    u8 *temp_a0_2;
    u8 *temp_a0_3;
    u8 *temp_a0_4;
    u8 *temp_a0_5;
    u8 *temp_a2;
    u8 *temp_a2_2;
    u8 *temp_s0_2;
    u8 *temp_s0_4;
    u8 *temp_s0_5;
    u8 *temp_s0_6;
    u8 *temp_s1_3;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 temp_s1;
    void *temp_a2_3;
    void *temp_a2_4;
    void *temp_a3;
    void *temp_a3_10;
    void *temp_a3_11;
    void *temp_a3_12;
    void *temp_a3_13;
    void *temp_a3_14;
    void *temp_a3_15;
    u8 *temp_a3_16;
    u8 *temp_a3_17;
    void *temp_a3_18;
    void *temp_a3_19;
    void *temp_a3_2;
    void *temp_a3_3;
    void *temp_a3_4;
    void *temp_a3_5;
    void *temp_a3_6;
    void *temp_a3_7;
    void *temp_a3_8;
    void *temp_a3_9;
    u8 *temp_v0;
    u8 *temp_v0_10;
    u8 *temp_v0_11;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_8;
    f32 temp;

    arg2_late = arg2;
    sp2D8 = updateTargetLink();
    temp = (((Rec_func_802E557C_arg0 *) arg0)->m4C) / (((Rec_func_802E557C_arg0 *) arg0)->m48);
    temp_s1 = sGameMode;
    sp2D4 = temp;
    if ((((Rec_func_802E557C_arg0 *) arg0)->m8F1) == 0)
    {
        temp_a3 = (((Rec_func_802E557C_arg0 *) arg0)->m1A0);
        M2C_FIELD(temp_a3, s32 (**)(u8 *, s32 *), 0x64)((((Rec_func_802E557C_temp_a3 *) temp_a3)->m60) + arg0, arg0 + 0x8F4);
        (((Rec_func_802E557C_arg0 *) arg0)->m8F1) = 1U;
    }
    sp58 = arg0 + 0x8F4;
    sp3DC = updateVehicleObject(arg0, arg1, arg2);
    temp_a3_2 = (((Rec_func_802E557C_arg0 *) arg0)->m1A0);
    M2C_FIELD(temp_a3_2, s32 (**)(u8 *, s32 *), 0x64)(&arg0[(((Rec_func_802E557C_temp_a3_2 *) temp_a3_2)->m60)], &sp39C);
    setVehicleSecondEngineSound(arg0, ((((Rec_func_802E557C_arg0 *) arg0)->m60) == 1) & 0xFF);
    setVehicleEngineSound(arg0, ((((Rec_func_802E557C_arg0 *) arg0)->m60) == 3) & 0xFF);
    temp_v0 = (((Rec_func_802E557C_arg0 *) arg0)->mC);
    (((Rec_func_802E557C_arg0 *) arg0)->m8C) = getSubObjectF32((((Rec_func_802E557C_arg0 *) arg0)->mC));
    temp_a3_3 = (((Rec_func_802E557C_temp_v0 *) temp_v0)->mD8);
    temp_fv1 = (((Rec_func_802E557C_arg0 *) arg0)->m8C);
    (((Rec_func_802E557C_arg0 *) arg0)->m90) = M2C_FIELD(temp_a3_3, f32 (**)(void *), 0x5C)((((Rec_func_802E557C_temp_a3_3 *) temp_a3_3)->m58) + temp_v0);
    if (temp_fv1 > 0.0f)
    {
        var_fv0 = (((Rec_func_802E557C_arg0 *) arg0)->m90) / temp_fv1;
    
    temp_a3_4 = (((Rec_func_802E557C_arg0 *) arg0)->m1A0);}
    else
    {
        var_fv0 = 0.0f;
    
    temp_a3_4 = (((Rec_func_802E557C_arg0 *) arg0)->m1A0);}
    M2C_FIELD(temp_a3_4, s32 (**)(s32, u8 *, f32, s32 *, void *), 0x44)(0, &arg0[(((Rec_func_802E557C_temp_a3_4 *) temp_a3_4)->m40)], var_fv0, &sp39C, temp_a3_4);
    temp_a3_5 = (((Rec_func_802E557C_arg0 *) arg0)->m1A0);
    M2C_FIELD(temp_a3_5, s32 (**)(u8 *, s32 *), 0x64)(&arg0[(((Rec_func_802E557C_temp_a3_5 *) temp_a3_5)->m60)], &sp2DC);
    temp_a3_6 = (((Rec_func_802E557C_arg0 *) arg0)->m1A0);
    M2C_FIELD(temp_a3_6, s32 (**)(u8 *, s32 *), 0x64)(&arg0[(((Rec_func_802E557C_temp_a3_6 *) temp_a3_6)->m60)], &sp35C);
    temp_a3_7 = (((Rec_func_802E557C_arg0 *) arg0)->m1A0);
    M2C_FIELD(temp_a3_7, s32 (**)(u8 *, s32 *), 0x64)(&arg0[(((Rec_func_802E557C_temp_a3_7 *) temp_a3_7)->m60)], &sp31C);
    mtxTranslateBy(&sp35C, 0.0f, -15.0f, 2.0f);
    mtxTranslateBy(&sp31C, 0.0f, 15.0f, -1.0f);
    temp_fs0 = ((((Rec_func_802E557C_arg0 *) arg0)->m7BC) * 20.0f) * D_80343F0C[0];
    temp_fs1 = ((((Rec_func_802E557C_arg0 *) arg0)->m7C0) * 20.0f) * D_80343F0C[0];
    mtxRotateAxis(&sp2DC, temp_fs0, 0x7A);
    mtxRotateAxis(&sp2DC, (((Rec_func_802E557C_arg0 *) arg0)->m5E0) + (((Rec_func_802E557C_arg0 *) arg0)->m658), 0x78);
    mtxRotateAxis(&sp2DC, ((((Rec_func_802E557C_arg0 *) arg0)->m5E4) - temp_fs0) - temp_fs1, 0x79);
    updateObjectBursts(arg0 + 0xEDC, arg1, arg2, &sp2DC, sp2D8);
    updateObjectBursts(arg0 + 0x1070, arg1, arg2, &sp2DC, sp2D8);
    updateObjectBursts(arg0 + 0x1204, arg1, arg2, &sp2DC, sp2D8);
    updateObjectBursts(arg0 + 0x1398, arg1, arg2, &sp2DC, sp2D8);
    temp_a2 = gVehicleManager;
    sp4C[1] = (s32) temp_s1;
    sp218 = (((Rec_func_802E557C_temp_a2 *) temp_a2)->m7168);
    if (temp_s1 == 7)
    {
        temp_v0_2 = getActiveVehicle(temp_a2);
        temp_a3_8 = (((Rec_func_802E557C_temp_v0_2 *) temp_v0_2)->m6C);
        M2C_FIELD(temp_a3_8, s32 (**)(void *, s32 *), 0xA4)((((Rec_func_802E557C_temp_a3_8 *) temp_a3_8)->mA0) + temp_v0_2, &sp39C);
        if ((sp3D0 < D_80343F10) || ((sp3D0 < D_80343F14) && (sp3D4 > 250.0f)))
        {
            temp_v0_3 = (((Rec_func_802E557C_arg0 *) arg0)->mC);
            (((Rec_func_802E557C_arg0 *) arg0)->m24) = 1U;
            temp_a3_9 = (((Rec_func_802E557C_temp_v0_3 *) temp_v0_3)->mD8);
            M2C_FIELD(temp_a3_9, s32 (**)(void *, s32), 0xC4)((((Rec_func_802E557C_temp_a3_9 *) temp_a3_9)->mC0) + temp_v0_3, 0x3F800000);
            triggerVehicleRumble(gVehicleManager, arg0, 0x3DCCCCCD);
            if ((((Rec_func_802E557C_arg0 *) arg0)->m50) == 0.0f)
            {
                spawnUniqueWeapon(gVehicleManager, arg0);
            }
        }
    }
    if ((getVehicleActive(getObjectSlot(temp_a2, 1, temp_a2)) != 0) && ((((Rec_func_802E557C_arg0 *) arg0)->m968) != 0))
    {
        temp_s1_2 = func_8030A56C(getVehicleState(arg0) & 0xFF, temp_s1) & 0xFF;
        if ((((Rec_func_802E557C_arg0 *) arg0)->m4C) <= 1.0f)
        {
            s16 var_s1;
            tryQueueSpeakerSentence(arg0);
            var_s1 = 0;
            if (((((Rec_func_802E557C_arg0 *) arg0)->m14) == 2) && (sp3DC == 0))
            {
                setActorAnimState(arg0, 1);
                temp_s0 = 0;
                do
                {
                    temp_a0 = M2C_FIELD(&gVehicleManager[temp_s0], u8 **, 0x6EEC);
                    if ((arg0 != temp_a0) && (getVehicleActive(temp_a0) == 0))
                    {
                        var_s1 += 1;
                    }
                    temp_s0 += 4;
                } while (temp_s0 != 0xC);
                if (var_s1 == 2)
                {
                    queueAnimClip(gVehicleManager + 0x8F4, 0x3B, 0.5f, 0x3F800000);
                    temp_fs0 = D_80343F18;
                    queueAnimClip(gVehicleManager + 0x8F4, 0x90, temp_fs0, 0x3F800000);
                    queueAnimClip(gVehicleManager + 0x8F4, 0x91, temp_fs0, 0x3F800000);
                }
            }
        }
        else if ((sp2D4 < D_80343F1C) && ((((Rec_func_802E557C_arg0 *) arg0)->m95A) == 0))
        {
            if ((((Rec_func_802E557C_arg0 *) arg0)->m1D) != 0)
            {
                queueAnimClip(gVehicleManager + 0x8F4, 0x27, D_80343F20, 0x3F800000);
            }
            (((Rec_func_802E557C_arg0 *) arg0)->m95A) = 1U;
        }
        else if ((sp2D4 < 0.5f) && ((((Rec_func_802E557C_arg0 *) arg0)->m959) == 0))
        {
            s32 temp_v0_4;
            if (getObjectSlot(gVehicleManager, 1) == arg0)
            {
                checkAndQueueSentence(arg0);
            }
            else if ((((Rec_func_802E557C_arg0 *) arg0)->m968) != 0)
            {
                s32 temp_v0_4;
                temp_s0 = getAngleSectorEntry(gVehicleManager, computeHeadingDeltaToTarget(getObjectSlot(gVehicleManager, 1), arg0));
                if (getVehicleState(arg0) != 2)
                {
                    checkAndQueueSentence(arg0);
                }
                if (temp_s1_2 != 0)
                {
                    tryQueueSpeakerSecondSentence(arg0);
                }
                temp_fs0 = D_80343F24;
                queueAnimClip(gVehicleManager + 0x8F4, 0x3B, temp_fs0, 0x3F800000);
                temp_a1 = (((Rec_func_802E557C_arg0 *) arg0)->m944);
                if (((((Rec_func_802E557C_arg0 *) arg0)->m944)) != 0xFF)
                {
                    queueAnimClip(gVehicleManager + 0x8F4, temp_a1, temp_fs0, 0x3F800000);
                }
                temp_a1 = (((Rec_func_802E557C_arg0 *) arg0)->m948);
                if (((((Rec_func_802E557C_arg0 *) arg0)->m948)) != 0xFF)
                {
                    queueAnimClip(gVehicleManager + 0x8F4, temp_a1, temp_fs0, 0x3F800000);
                }
                queueAnimClip(gVehicleManager + 0x8F4, 0x94, temp_fs0, 0x3F800000);
                if ((temp_s0 != 0xFF) && (temp_s0 != 0x3B))
                {
                    queueAnimClip(gVehicleManager + 0x8F4, temp_s0, temp_fs0, 0x3F800000);
                    queueAnimClip(gVehicleManager + 0x8F4, 0x96, temp_fs0, 0x3F800000);
                }
                if (D_80343F28 < getApproxActorDistance(getObjectSlot(gVehicleManager, 1), arg0))
                {
                    temp_v0_4 = classifyAbsDistanceBand((s32) gVehicleManager, getApproxActorDistance(getObjectSlot(gVehicleManager, 1), arg0));
                    if (temp_v0_4 != 0xFF)
                    {
                        queueAnimClip(gVehicleManager + 0x8F4, 0x97, temp_fs0, 0x3F800000);
                        queueAnimClip(gVehicleManager + 0x8F4, temp_v0_4, temp_fs0, 0x3F800000);
                    }
                }
                classifyOffsetBand(gVehicleManager, getTargetElevation(getObjectSlot(gVehicleManager, 1), arg0), &sp2CC, &sp2C8);
                if (sp2CC != 0x3B)
                {
                    queueAnimClip(gVehicleManager + 0x8F4, 0x98, temp_fs0, 0x3F800000);
                    queueAnimClip(gVehicleManager + 0x8F4, sp2CC, temp_fs0, 0x3F800000);
                    queueAnimClip(gVehicleManager + 0x8F4, 0x95, temp_fs0, 0x3F800000);
                }
                if (sp2C8 != 0x3B)
                {
                    queueAnimClip(gVehicleManager + 0x8F4, sp2C8, temp_fs0, 0x3F800000);
                    queueAnimClip(gVehicleManager + 0x8F4, 0x3B, temp_fs0, 0x3F800000);
                }
                if (getVehicleState(arg0) == 2)
                {
                    checkAndQueueSentence(arg0);
                }
            }
            (((Rec_func_802E557C_arg0 *) arg0)->m959) = 1U;
        }
    }
    sp4C[0] = sp3DC != 0;
    do { if ((((Rec_func_802E557C_arg0 *) arg0)->m1D) != 0)
    {
        s32 var_s1_2;
        if ((((Rec_func_802E557C_arg0 *) arg0)->m4C) <= 1.0f)
        {
            if (getSubObjState(gVehicleManager, (s32) arg0) != 0xA)
            {
                setSlotFieldValue(gVehicleManager, (s32) arg0, 0xA);
                updateVehicleAimPoint(arg0, &sp39C);
            }
            if (sGameMode == 0xC)
            {
                if ((((Rec_func_802E557C_arg0 *) arg0)->m940) == 0)
                {
      s32 sp1C0[16];
                    temp_s0_2 = getAuxSlot(gVehicleManager, 1);
                    temp_s1_3 = getAuxSlot(gVehicleManager, 2);
                    setEmitterActive(temp_s0_2, 0);
                    setEmitterActive(temp_s1_3, 0);
                    (((Rec_func_802E557C_arg0 *) arg0)->m940) = 1U;
                    hoist_D_80327C38 = D_80327C38;
                    M2C_FIELD(&sp1C0[0], s32 *, 0) = (((Rec_func_802E557C_hoist_D_80327C38 *) hoist_D_80327C38)->m0);
                    M2C_FIELD(&sp1C0[0], s32 *, 4) = (s32) (((Rec_func_802E557C_hoist_D_80327C38 *) hoist_D_80327C38)->m4);
                    M2C_FIELD(&sp1C0[0], s32 *, 8) = (s32) (((Rec_func_802E557C_hoist_D_80327C38 *) hoist_D_80327C38)->m8);
                    M2C_FIELD(&sp1C0[0], s32 *, 0xC) = (s32) (((Rec_func_802E557C_hoist_D_80327C38 *) hoist_D_80327C38)->mC);
                    M2C_FIELD(&sp1C0[0], s32 *, 0x10) = (s32) (((Rec_func_802E557C_hoist_D_80327C38 *) hoist_D_80327C38)->m10);
                    M2C_FIELD(&sp1C0[0], s32 *, 0x14) = (s32) (((Rec_func_802E557C_hoist_D_80327C38 *) hoist_D_80327C38)->m14);
                    M2C_FIELD(&sp1C0[0], s32 *, 0x18) = (s32) (((Rec_func_802E557C_hoist_D_80327C38 *) hoist_D_80327C38)->m18);
                    playMusicTrack(gVehicleManager + 0x6B8, 0x1A, (&sp1C0[0])[sMusicVolumeLevel]);
                }
                if (getObjectSlot(gVehicleManager, 1) != arg0)
                {
                    temp_v0_5 = getObjectSlot(gVehicleManager, 1);
                    temp_a3_10 = (((Rec_func_802E557C_temp_v0_5 *) temp_v0_5)->m1A0);
                    M2C_FIELD(temp_a3_10, s32 (**)(void *, s32 *), 0x64)((((Rec_func_802E557C_temp_a3_10 *) temp_a3_10)->m60) + temp_v0_5, &sp140);
                    mtxCopy(&sp180, &sp140);
                    sp1E4 = sp1B8;
                    math_mtx4Identity(&sp180);
                    sp1B8 = sp1E4;
                    mtxRotateAxis(&sp180, (((Rec_func_802E557C_arg0 *) arg0)->m7D4), 0x7A);
                    mtxTranslateBy(&sp180, 0.0f, 50.0f, 0.0f);
                    setVehicleMoveTarget(gVehicleManager, getObjectSlot(gVehicleManager, 1), sp1B0, sp1B4, sp1B8);
                    (((Rec_func_802E557C_arg0 *) arg0)->m7D4) += D_80343F2C;
                }
                if (getObjectSlot(gVehicleManager, 2) != arg0)
                {
                    temp_v0_6 = getObjectSlot(gVehicleManager, 2);
                    temp_a3_11 = (((Rec_func_802E557C_temp_v0_6 *) temp_v0_6)->m1A0);
                    M2C_FIELD(temp_a3_11, s32 (**)(void *, s32 *), 0x64)((((Rec_func_802E557C_temp_a3_11 *) temp_a3_11)->m60) + temp_v0_6, &spBC);
                    mtxCopy(&spFC, &spBC);
                    sp1E4 = sp134;
                    math_mtx4Identity(&spFC);
                    sp134 = sp1E4;
                    mtxRotateAxis(&spFC, (((Rec_func_802E557C_arg0 *) arg0)->m7D4), 0x7A);
                    mtxTranslateBy(&spFC, 0.0f, 50.0f, 0.0f);
                    setVehicleMoveTarget(gVehicleManager, getObjectSlot(gVehicleManager, 2), sp12C, sp130, sp134);
                    (((Rec_func_802E557C_arg0 *) arg0)->m7D4) += D_80343F30;
                }
            }
        }
        math_mtx4Mult(&sp270, &sp39C, arg0 + 0x548);
        math_mtx4Mult(&sp230, &sp39C, arg0 + 0x588);
        sp228 = lockOnTarget(gVehicleManager, &sp270, &sp35C, 0, 2.0f, (((Rec_func_802E557C_arg0 *) arg0)->m14), 1);
        temp_s0 = lockOnTarget(gVehicleManager, &sp230, &sp31C, 0, 2.0f, (((Rec_func_802E557C_arg0 *) arg0)->m14), 1);
        temp_v0_7 = lockOnTarget(gVehicleManager, &sp39C, sp58, 0, 2.0f, (((Rec_func_802E557C_arg0 *) arg0)->m14), 1);
        temp_t3 = sp228 != 0;
        if (((temp_t3 != 0) || (temp_s0 != 0) || (temp_v0_7 != 0)) && ((sp4C[2] = temp_t3, (isSlotStateFour() == 0)) || ((sp228 != 5) && (temp_s0 != 5) && (temp_v0_7 != 5))) && ((sp4C[1] == 3) || ((temp_t3 != 0) && (sp228 != 2)) || ((temp_s0 != 0) && (temp_s0 != 2)) || ((temp_v0_7 != 0) && (temp_v0_7 != 2))))
        {
            (((Rec_func_802E557C_arg0 *) arg0)->m24) = 1U;
            if ((temp_v0_7 != 0) && (temp_v0_7 != 2))
            {
                temp_v0_8 = (((Rec_func_802E557C_arg0 *) arg0)->mC);
                temp_a3_12 = (((Rec_func_802E557C_temp_v0_8 *) temp_v0_8)->mD8);
                M2C_FIELD(temp_a3_12, s32 (**)(void *, s32), 0x9C)((((Rec_func_802E557C_temp_a3_12 *) temp_a3_12)->m98) + temp_v0_8, 0);
            }
        }
        if ((((Rec_func_802E557C_arg0 *) arg0)->m24) == 0)
        {
            if ((sp218 != 4) && (sp218 != 5) && (sp4C[1] != 7))
            {
                temp_fs0 = getStageMaxValue(gVehicleManager, sp2A0, sp2A4);
                temp_fv0 = getStageMaxValue(gVehicleManager, sp260, sp264);
                if (((sp2A8 - temp_fs0) < 1.0f) || ((sp268 - temp_fv0) < 1.0f))
                {
                    (((Rec_func_802E557C_arg0 *) arg0)->m24) = 1U;
                }
            }
            else if ((sp218 == 5) && (sp4C[1] != 7) && ((sp2A8 <= 0.0f) || (sp268 <= 0.0f)))
            {
                (((Rec_func_802E557C_arg0 *) arg0)->m24) = 1U;
            }
        }
        temp_a2_2 = gVehicleManager;
        var_s1_2 = 0;
        temp_s0 = 0;
        if ((s32) (((Rec_func_802E557C_temp_a2_2 *) temp_a2_2)->m6FB8) > 0)
        {
            do
            {
                temp_a0_2 = M2C_FIELD(&temp_a2_2[temp_s0], u8 **, 0x6F94);
                if ((temp_a0_2 != NULL) && (getVehicleActive(temp_a0_2) != 0))
                {
                    temp_fs1_2 = getApproxActorDistance(arg0, M2C_FIELD(&gVehicleManager[temp_s0], u8 **, 0x6F94));
                    temp_fs0 = updateTargetLink(M2C_FIELD(&gVehicleManager[temp_s0], u8 **, 0x6F94));
                    temp_fv0_2 = updateTargetLinkAlt(M2C_FIELD(&gVehicleManager[temp_s0], u8 **, 0x6F94));
                    if ((temp_fs1_2 < (temp_fs0 * temp_fv0_2 * temp_fv0_2 * D_80343F34[0])) && (calcTargetAspect(arg0, M2C_FIELD(&gVehicleManager[temp_s0], u8 **, 0x6F94)) < D_80343F38))
                    {
                        jitterObjAngles(arg0 + 0x1A4, (temp_fs0 * D_80343F3C[0]) / temp_fs1_2);
                        triggerVehicleRumble(gVehicleManager, arg0, 0x3DCCCCCD);
                    }
                }
                var_s1_2 += 1;
                temp_s0 += 4;
            } while (var_s1_2 < (s32) (((Rec_func_802E557C_D_8032B734 *) gVehicleManager)->m6FB8));
            var_s1_2 = 0;
        }
        __repair_phase_temp_s0 = 0;
        if ((s32) (((Rec_func_802E557C_temp_a2_2 *) temp_a2_2)->m6EFC) > 0)
        {
            do
            {
                temp_a0_3 = M2C_FIELD(&temp_a2_2[__repair_phase_temp_s0], u8 **, 0x6EEC);
                if ((temp_a0_3 != NULL) && (getVehicleActive(temp_a0_3) != 0))
                {
                    temp_fs1_3 = getApproxActorDistance(arg0, M2C_FIELD(&gVehicleManager[__repair_phase_temp_s0], u8 **, 0x6EEC));
                    temp_fs0 = updateTargetLink(M2C_FIELD(&gVehicleManager[__repair_phase_temp_s0], u8 **, 0x6EEC));
                    temp_fv0_3 = updateTargetLinkAlt(M2C_FIELD(&gVehicleManager[__repair_phase_temp_s0], u8 **, 0x6EEC));
                    if ((temp_fs1_3 < (temp_fs0 * temp_fv0_3 * temp_fv0_3 * D_80343F40[0])) && (calcTargetAspect(arg0, M2C_FIELD(&gVehicleManager[__repair_phase_temp_s0], u8 **, 0x6EEC)) < D_80343F44))
                    {
                        jitterObjAngles(arg0 + 0x1A4, (temp_fs0 * D_80343F48[0]) / temp_fs1_3);
                        triggerVehicleRumble(gVehicleManager, arg0, 0x3DCCCCCD);
                    }
                }
                var_s1_2 += 1;
                __repair_phase_temp_s0 += 4;
            } while (var_s1_2 < (s32) (((Rec_func_802E557C_D_8032B734 *) gVehicleManager)->m6EFC));
        }
        temp_a0_4 = temp_a2_2 + 0x365C;
        if (arg0 == temp_a0_4)
        {
            temp_a0_5 = temp_a2_2 + 0x4E3C;
            if ((temp_a0_5 != NULL) && (getVehicleActive(temp_a0_5) != 0))
            {
                temp_fs1_4 = getApproxActorDistance(arg0, gVehicleManager + 0x4E3C);
                temp_fs0 = updateTargetLink(gVehicleManager + 0x4E3C);
                temp_fv0_4 = updateTargetLinkAlt(gVehicleManager + 0x4E3C);
                if ((temp_fs1_4 < (temp_fs0 * temp_fv0_4 * temp_fv0_4 * D_80343F4C[0])) && (calcTargetAspect(arg0, gVehicleManager + 0x4E3C) < D_80343F50))
                {
                    jitterObjAngles(arg0 + 0x1A4, (temp_fs0 * D_80343F54[0]) / temp_fs1_4);
                    triggerVehicleRumble(gVehicleManager, arg0, 0x3DCCCCCD);
                }
            }
        }
        else if ((arg0 == (temp_a2_2 + 0x4E3C)) && (temp_a0_4 != NULL) && (getVehicleActive(temp_a0_4) != 0))
        {
            temp_fs1_5 = getApproxActorDistance(arg0, gVehicleManager + 0x365C);
            temp_fs0 = updateTargetLink(gVehicleManager + 0x365C);
            temp_fv0_5 = updateTargetLinkAlt(gVehicleManager + 0x365C);
            if ((temp_fs1_5 < (temp_fs0 * temp_fv0_5 * temp_fv0_5 * D_80343F58[0])) && (calcTargetAspect(arg0, gVehicleManager + 0x365C) < D_80343F5C))
            {
                jitterObjAngles(arg0 + 0x1A4, (temp_fs0 * D_80343F60[0]) / temp_fs1_5);
                triggerVehicleRumble(gVehicleManager, arg0, 0x3DCCCCCD);
            }
        }
    }
    else if (sp4C[1] != 9)
    {
        s32 temp_v0_9;
        temp_v0_9 = lockOnTarget(gVehicleManager, sp58, &sp39C, 0, 2.0f, (((Rec_func_802E557C_arg0 *) arg0)->m14), 1);
        if ((temp_v0_9 != 0) && ((isSlotStateFour() == 0) || (temp_v0_9 != 5)) && ((sp4C[1] == 3) || ((temp_v0_9 != 0) && (temp_v0_9 != 2))))
        {
            temp_v0_10 = (((Rec_func_802E557C_arg0 *) arg0)->mC);
            (((Rec_func_802E557C_arg0 *) arg0)->m24) = 1U;
            temp_a3_13 = (((Rec_func_802E557C_temp_v0_10 *) temp_v0_10)->mD8);
            M2C_FIELD(temp_a3_13, s32 (**)(void *, s32), 0x9C)((((Rec_func_802E557C_temp_a3_13 *) temp_a3_13)->m98) + temp_v0_10, 0);
        }
        if ((((Rec_func_802E557C_arg0 *) arg0)->m24) == 0)
        {
            if ((sp218 != 4) && (sp218 != 5) && (sp4C[1] != 7) && (sp3D4 < getStageMaxValue(gVehicleManager, sp3CC, sp3D0)))
            {
                (((Rec_func_802E557C_arg0 *) arg0)->m24) = 1U;
            }
        }
        else if ((sp218 == 5) && (sp4C[1] != 7) && (sp3D4 <= 0.0f))
        {
            (((Rec_func_802E557C_arg0 *) arg0)->m24) = 1U;
        }
    } } while (0);
    if ((((Rec_func_802E557C_arg0 *) arg0)->m24) != 0)
    {
        stopEmitterSlot(gVehicleManager + 0x8F4, arg0 + 0x788);
        if ((func_802D2574((((Rec_func_802E557C_arg0 *) arg0)->mC)) == 0.0f) && ((((Rec_func_802E557C_arg0 *) arg0)->m77D) != 0))
        {
            clearEntityFlags((((Rec_func_802E557C_arg0 *) arg0)->m4), 3);
            temp_a3_14 = (((Rec_func_802E557C_arg0 *) arg0)->m368);
            (((Rec_func_802E557C_arg0 *) arg0)->m77D) = 0U;
            M2C_FIELD(temp_a3_14, s32 (**)(u8 *, s32), 0x54)(&arg0[(((Rec_func_802E557C_temp_a3_14 *) temp_a3_14)->m50)] + 0x2B8, 0);
            temp_a3_15 = (((Rec_func_802E557C_arg0 *) arg0)->m458);
            M2C_FIELD(temp_a3_15, s32 (**)(u8 *, s32), 0x54)(&arg0[(((Rec_func_802E557C_temp_a3_15 *) temp_a3_15)->m50)] + 0x3A8, 0);
        }
        (((Rec_func_802E557C_arg0 *) arg0)->m541) = 0;
        if ((((Rec_func_802E557C_arg0 *) arg0)->m1D) != 0)
        {
            s32 temp_v0_12;
            func_802AB0D4(gVehicleManager);
            if ((((Rec_func_802E557C_arg0 *) arg0)->m790) == 0)
            {
                temp_a3_16 = (((Rec_func_802E557C_arg0 *) arg0)->m770);
                temp_a2_3 = (((Rec_func_802E557C_temp_a3_16 *) temp_a3_16)->m100);
                (((Rec_func_802E557C_temp_a3_16 *) temp_a3_16)->m1B4) = 0;
                M2C_FIELD(temp_a2_3, s32 (**)(void *), 0x7C)((((Rec_func_802E557C_temp_a2_3 *) temp_a2_3)->m78) + temp_a3_16 + 0x50);
                setObjSoundActive((((Rec_func_802E557C_arg0 *) arg0)->m770), 0);
                temp_a3_17 = (((Rec_func_802E557C_arg0 *) arg0)->m774);
                temp_a2_4 = (((Rec_func_802E557C_temp_a3_17 *) temp_a3_17)->m100);
                (((Rec_func_802E557C_temp_a3_17 *) temp_a3_17)->m1B4) = 0;
                M2C_FIELD(temp_a2_4, s32 (**)(void *), 0x7C)((((Rec_func_802E557C_temp_a2_4 *) temp_a2_4)->m78) + temp_a3_17 + 0x50);
                setObjSoundActive((((Rec_func_802E557C_arg0 *) arg0)->m774), 0);
                temp_s0_4 = arg0 + 0x780;
                startSoundEmitter(gVehicleManager + 0x8F4, temp_s0_4, 0x23, sumVarArgs(0x1388, 0), 0x38);
                updateEmitterMtx(gVehicleManager + 0x8F4, temp_s0_4, &sp39C);
                (((Rec_func_802E557C_arg0 *) arg0)->m790) = 1U;
            }
            if (getSubObjState(gVehicleManager, (s32) arg0) != 0xA)
            {
                setSlotFieldValue(gVehicleManager, (s32) arg0, 0xA);
                (((Rec_func_802E557C_arg0 *) arg0)->m5F4) = (f32) (arg1 + 0.25f);
                (((Rec_func_802E557C_arg0 *) arg0)->m5F0) = (f32) (arg1 + 7.0f);
                updateVehicleAimPoint(arg0, &sp39C);
                mtxTranslateBy(&sp39C, 0.0f, -sp2D8 * 0.25f, 0.0f);
                temp_v0_11 = (((Rec_func_802E557C_arg0 *) arg0)->mC);
                temp_a3_18 = (((Rec_func_802E557C_temp_v0_11 *) temp_v0_11)->mD8);
                M2C_FIELD(temp_a3_18, s32 (**)(void *, s32 *), 0xAC)((((Rec_func_802E557C_temp_a3_18 *) temp_a3_18)->mA8) + temp_v0_11, &sp39C);
                setSubObjActive((((Rec_func_802E557C_arg0 *) arg0)->mC), 1);
            }
            if ((((Rec_func_802E557C_arg0 *) arg0)->m5F4) <= arg1)
            {
                (((Rec_func_802E557C_arg0 *) arg0)->m5F4) = (f32) (arg1 + 100.0f);
                setSubObjActive((((Rec_func_802E557C_arg0 *) arg0)->mC), 0);
                math_mtx4Identity(&sp5C);
                sp90 = sp3D0;
                sp8C = sp3CC;
                sp94 = sp3D4;
                temp_v0_12 = spawnEffectObj(gVehicleManager, (s32) &sp5C, 2, 0.1f);
                if (temp_v0_12 != 0)
                {
                    setObjScale((void *) temp_v0_12, (((Rec_func_802E557C_arg0 *) arg0)->mA8) * 0.5f);
                }
            }
            if ((sp4C[0] == 0) || ((((Rec_func_802E557C_arg0 *) arg0)->m5F0) < arg1))
            {
                if (gCoinPresetIndex == 2)
                {
                    (((Rec_func_802E557C_arg0 *) arg0)->m4C) -= ((((Rec_func_802E557C_arg0 *) arg0)->m48) * D_80343F64[0]);
                }
                else if (gCoinPresetIndex == 3)
                {
                    (((Rec_func_802E557C_arg0 *) arg0)->m4C) -= ((((Rec_func_802E557C_arg0 *) arg0)->m48) * 0.25f);
                }
                if ((((Rec_func_802E557C_arg0 *) arg0)->m4C) > 1.0f)
                {
                    func_802E7914(arg0);
                    sp3DC = 1;
                }
                else
                {
                    sp3DC = 0;
                }
                sp4C[0] = sp3DC != 0;
            }
        }
        else if (sp4C[0] == 0)
        {
            if (gCoinPresetIndex == 2)
            {
                (((Rec_func_802E557C_arg0 *) arg0)->m4C) -= ((((Rec_func_802E557C_arg0 *) arg0)->m48) * 0.25f);
            }
            else if (gCoinPresetIndex == 3)
            {
                (((Rec_func_802E557C_arg0 *) arg0)->m4C) -= ((((Rec_func_802E557C_arg0 *) arg0)->m48) * 0.5f);
            }
            if ((((Rec_func_802E557C_arg0 *) arg0)->m4C) > 0.0f)
            {
                func_802E7914(arg0);
                sp3DC = 1;
            }
            else
            {
                sp3DC = 0;
            }
            sp4C[0] = sp3DC != 0;
        }
    }
    if ((((Rec_func_802E557C_arg0 *) arg0)->m24) == 0)
    {
        func_802DFB18(arg0, arg2_late, sp58);
        if (((((Rec_func_802E557C_arg0 *) arg0)->m1D) != 0) && ((((Rec_func_802E557C_arg0 *) arg0)->m4C) > 1.0f))
        {
            if ((((Rec_func_802E557C_arg0 *) arg0)->m5F8) != 0)
            {
                s32 var_a2;
                temp_s0_5 = arg0 + 0x788;
                if (startSoundEmitter(gVehicleManager + 0x8F4, temp_s0_5, 0x27, sumVarArgs(0x1388, 0), 0x38) != 0)
                {
                    setVehicleSlotFlag(gVehicleManager + 0x8F4, temp_s0_5, 0);
                }
                updateEmitterMtx(gVehicleManager + 0x8F4, temp_s0_5, &sp39C);
                if ((((Rec_func_802E557C_arg0 *) arg0)->mF0) == 5)
                {
                    var_a2 = 5;
                }
                else
                {
                  var_a2 = 0xB;
                }
                setSlotFieldValue(gVehicleManager, (s32) arg0, var_a2);
            }
            else if (((((Rec_func_802E557C_arg0 *) arg0)->m5F9) != 0) && ((((Rec_func_802E557C_arg0 *) arg0)->m5EC) < arg1))
            {
                temp_s0_6 = arg0 + 0x788;
                if (startSoundEmitter(gVehicleManager + 0x8F4, temp_s0_6, 0x27, sumVarArgs(0x1388, 0), 0x38) != 0)
                {
                    setVehicleSlotFlag(gVehicleManager + 0x8F4, temp_s0_6, 0);
                }
                updateEmitterMtx(gVehicleManager + 0x8F4, temp_s0_6, &sp39C);
                (((Rec_func_802E557C_arg0 *) arg0)->m5EC) = (f32) (arg1 + 5.0f);
            }
        }
    }
    updateShadowObj(arg0 + 0x498, arg0);
    if ((sp4C[0] == 0) && ((((Rec_func_802E557C_arg0 *) arg0)->m14) == 2) && ((((Rec_func_802E557C_arg0 *) arg0)->m1D) == 0))
    {
        func_8030C9EC((((Rec_func_802E557C_arg0 *) arg0)->m1B));
    }
    temp_a3_19 = (((Rec_func_802E557C_arg0 *) arg0)->m1A0);
    M2C_FIELD(temp_a3_19, s32 (**)(u8 *, s32 *), 0x64)(&arg0[(((Rec_func_802E557C_temp_a3_19 *) temp_a3_19)->m60)], sp58);
    return sp3DC;
}
