/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

void setChanRegion(s32, f32, f32, f32, f32, f32, f32); /* matched callee */
s32 sortPendingEntries();                            /* extern */
s32 drawPendingEntries(void *, s32, f32, f32);   /* extern */
s32 func_802073D8(void *);                      /* extern */
s32 func_8021BE28(void *, s32);             /* extern */
s32 func_8021C1F0(void *);                      /* extern */
s32 func_8021D44C(s32, u16);                    /* extern */
s32 func_8021D9E0(s32, u16);                        /* extern */
s32 setFadeFog(s32);                     /* extern */
s32 resetRdpDisplayState();                            /* extern */
s32 drawRotatedViewMatrix(void *);                      /* extern */
s32 uploadModelMtx(void *);                      /* extern */
s32 appendGfxWindowSetup(s32);                         /* extern */
s32 setGfxWindowScissor(s32);                         /* extern */
s32 memsetBytes(s32 *, s32, s32);     /* extern */
s32 func_8022E044(void *);                      /* extern */
s32 drawPendingRecords(); /* extern */
s32 drawPendingRecordsBelowDepth(void *, void *, f32);         /* extern */
s32 func_802320B4(void *, u8);                  /* extern */
s32 drawSpritePool();                            /* extern */
extern void *chanState;
extern f32 gFadeBlendAmount;
extern f32 sFadeBlendThreshold;
extern f32 sFadeBlendTolerance;
extern f32 sBlendSizeScale;
extern f32 sBlendSizeFallback;
extern s32 chanRecords;
extern s32 gPendingEntryCountA;
extern s32 gPendingEntryCountB;
extern s32 gPendingCellFlags;
extern void *gDisplayListPtr;

typedef struct {
    s32 m0;
    s32 m4;
    char pad8[0x10];
    u8 m18;
    u8 m19;
    char pad1A[0xA];
    f32 m24;
} Rec_func_80205FA0;

void func_80205FA0(s32 arg0) {
    void *spA0;
    f32 sp80[7];
    s32 sp74[2];
    void *sp30;
    s32 (*temp_v0)();
    s32 (*temp_v0_17)();
    f32 temp_fa0;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fa1;
    f32 var_fv1;
    s32 var_v0;
    void *temp_a0;
    u8 *temp_s0;
    void *temp_t4;
    u8 *temp_v0_10;
    u8 *temp_v0_11;
    u8 *temp_v0_12;
    u8 *temp_v0_13;
    u8 *temp_v0_14;
    u8 *temp_v0_15;
    u8 *temp_v0_16;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    u8 *temp_v0_9;

    temp_s0 = (arg0 * 0x2D8) + chanRecords;
    if ((*(u8 *)((s8 *)temp_s0 + 0)) != 0) {
        func_802073D8(temp_s0);
        temp_v0 = (*(s32 (**)())((s8 *)temp_s0 + 0x2D0));
        if (temp_v0 != NULL) {
            temp_v0();
        }
        temp_a0 = temp_s0 + 8;
        sp30 = temp_a0;
        uploadModelMtx(temp_a0);
        drawRotatedViewMatrix(temp_s0 + 0xC8);
        temp_v0_2 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_2 + 8;
        (((Rec_func_80205FA0 *) temp_v0_2)->m0) = 0xBC00000E;
        (((Rec_func_80205FA0 *) temp_v0_2)->m4) = (s32) (s16) (s32) (131072.0f / ((*(f32 *)((s8 *)temp_s0 + 0x134)) + (*(f32 *)((s8 *)temp_s0 + 0x130))));
        setGfxWindowScissor(arg0);
        if (!((*(u8 *)((s8 *)temp_s0 + 0)) & 4)) {
            appendGfxWindowSetup(arg0);
        }
        temp_v0_3 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_3 + 8;
        (((Rec_func_80205FA0 *) temp_v0_3)->m0) = 0xBC000404;
        (((Rec_func_80205FA0 *) temp_v0_3)->m4) = 1;
        temp_v0_4 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_4 + 8;
        (((Rec_func_80205FA0 *) temp_v0_4)->m4) = 1;
        (((Rec_func_80205FA0 *) temp_v0_4)->m0) = 0xBC000C04;
        temp_v0_5 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_5 + 8;
        (((Rec_func_80205FA0 *) temp_v0_5)->m0) = 0xBC001404;
        (((Rec_func_80205FA0 *) temp_v0_5)->m4) = 0xFFFF;
        temp_v0_6 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_6 + 8;
        (((Rec_func_80205FA0 *) temp_v0_6)->m4) = 0xFFFF;
        (((Rec_func_80205FA0 *) temp_v0_6)->m0) = 0xBC001C04;
        sp74[0] = func_8021D9E0(arg0, (*(u16 *)((s8 *)temp_s0 + 2)));
        if (!((*(u8 *)((s8 *)temp_s0 + 0)) & 8)) {
            temp_v0_7 = gDisplayListPtr;
            gDisplayListPtr = temp_v0_7 + 8;
            (((Rec_func_80205FA0 *) temp_v0_7)->m0) = 0xBC000404;
            (((Rec_func_80205FA0 *) temp_v0_7)->m4) = 2;
            temp_v0_8 = gDisplayListPtr;
            gDisplayListPtr = temp_v0_8 + 8;
            (((Rec_func_80205FA0 *) temp_v0_8)->m4) = 2;
            (((Rec_func_80205FA0 *) temp_v0_8)->m0) = 0xBC000C04;
            temp_v0_9 = gDisplayListPtr;
            gDisplayListPtr = temp_v0_9 + 8;
            (((Rec_func_80205FA0 *) temp_v0_9)->m0) = 0xBC001404;
            (((Rec_func_80205FA0 *) temp_v0_9)->m4) = 0xFFFE;
            temp_v0_10 = gDisplayListPtr;
            gDisplayListPtr = temp_v0_10 + 8;
            (((Rec_func_80205FA0 *) temp_v0_10)->m4) = 0xFFFE;
            (((Rec_func_80205FA0 *) temp_v0_10)->m0) = 0xBC001C04;
        }
        temp_v0_11 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_11 + 8;
        (((Rec_func_80205FA0 *) temp_v0_11)->m4) = 0;
        (((Rec_func_80205FA0 *) temp_v0_11)->m0) = 0xE7000000;
        temp_v0_12 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_12 + 8;
        (((Rec_func_80205FA0 *) temp_v0_12)->m4) = 1;
        (((Rec_func_80205FA0 *) temp_v0_12)->m0) = 0xB7000000;
        temp_v0_13 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_13 + 8;
        (((Rec_func_80205FA0 *) temp_v0_13)->m4) = 4;
        (((Rec_func_80205FA0 *) temp_v0_13)->m0) = 0xB7000000;
        temp_v0_14 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_14 + 8;
        (((Rec_func_80205FA0 *) temp_v0_14)->m4) = 0xFFFE7838;
        (((Rec_func_80205FA0 *) temp_v0_14)->m0) = 0xFCFFFFFF;
        if (gFadeBlendAmount > 0.0f) {
            temp_v0_15 = gDisplayListPtr;
            gDisplayListPtr = temp_v0_15 + 8;
            (((Rec_func_80205FA0 *) temp_v0_15)->m0) = 0xB900031D;
            (((Rec_func_80205FA0 *) temp_v0_15)->m4) = 0xC8112078;
        } else {
            temp_v0_16 = gDisplayListPtr;
            gDisplayListPtr = temp_v0_16 + 8;
            (((Rec_func_80205FA0 *) temp_v0_16)->m0) = 0xB900031D;
            (((Rec_func_80205FA0 *) temp_v0_16)->m4) = 0x0C192078;
        }
        if ((*(u8 *)((s8 *)temp_s0 + 0)) & 2) {
            func_802320B4(temp_s0, (*(u8 *)((s8 *)temp_s0 + 5)));
            temp_t4 = *(s32 *)((((Rec_func_80205FA0 *) chanState)->m4) + ((*(u16 *)((s8 *)temp_s0 + 4)) * 4));
            spA0 = temp_t4;
            if (temp_t4 != NULL) {
                memsetBytes(&gPendingCellFlags, 0, (((Rec_func_80205FA0 *) temp_t4)->m18) * (((Rec_func_80205FA0 *) temp_t4)->m19));
            }
        } else {
            spA0 = NULL;
        }
        func_8022E044(temp_s0);
        func_8021BE28(temp_s0, 0);
        if (gFadeBlendAmount < sFadeBlendThreshold) {
            var_fv1 = sFadeBlendThreshold - gFadeBlendAmount;
        } else {
            var_fv1 = -(sFadeBlendThreshold - gFadeBlendAmount);
        }
        var_v0 = 0;
        if (var_fv1 < sFadeBlendTolerance) {
            var_v0 = 1;
        }
        if ((var_v0 != 0) && (spA0 != NULL)) {
            temp_ft4 = (*(f32 *)((s8 *)temp_s0 + 0x120));
            temp_ft5 = (*(f32 *)((s8 *)temp_s0 + 0x124));
            sp80[3] = (*(f32 *)((s8 *)temp_s0 + 0x128));
            sp80[2] = (*(f32 *)((s8 *)temp_s0 + 0x12C));
            temp_fa0 = (*(f32 *)((s8 *)temp_s0 + 0x130));
            temp_fv0 = (*(f32 *)((s8 *)temp_s0 + 0x134));
            sp80[0] = temp_fv0;
            var_fa1 = temp_fv0 * sBlendSizeScale;
            temp_fv1 = temp_fv0 / (temp_fa0 * 50.0f);
            if (var_fa1 < (((Rec_func_80205FA0 *) spA0)->m24)) {
                var_fa1 = sBlendSizeFallback;
            }
            sp80[1] = temp_fa0;
            sp80[6] = var_fa1;
            sp80[5] = temp_ft4;
            sp80[4] = temp_ft5;
            setChanRegion((s32) ((s32) temp_s0 - (s32) chanRecords) / 728, temp_ft4 * temp_fv1, temp_ft5 * temp_fv1, sp80[3] * (&temp_fv1)[0], sp80[2] * temp_fv1, temp_fa0 * temp_fv1, sp80[0]);
            uploadModelMtx(sp30);
            drawPendingRecords(temp_s0, spA0, sp80[6]);
            setFadeFog(0);
            sp74[1] = gPendingEntryCountA;
            sortPendingEntries();
            drawPendingEntries(temp_s0, 0, sp80[6] - (((Rec_func_80205FA0 *) spA0)->m24), 1e12f);
            drawPendingEntries(temp_s0, 1, sp80[6] - (((Rec_func_80205FA0 *) spA0)->m24), 1e12f);
            resetRdpDisplayState();
            appendGfxWindowSetup(arg0);
            setChanRegion((s32) ((s32) temp_s0 - (s32) chanRecords) / 728, sp80[5], sp80[4], sp80[3], sp80[2], sp80[1], sp80[0]);
            uploadModelMtx(sp30);
            drawPendingRecordsBelowDepth(temp_s0, spA0, sp80[6]);
            if (sp74[1] != gPendingEntryCountA) {
                sortPendingEntries();
            }
            drawPendingEntries(temp_s0, 0, 0.0f, sp80[6] - (((Rec_func_80205FA0 *) spA0)->m24));
            drawPendingEntries(temp_s0, 1, 0.0f, sp80[6] - (((Rec_func_80205FA0 *) spA0)->m24));
        } else {
            if (spA0 != NULL) {
                drawPendingRecords(*(void **)&sFadeBlendThreshold, temp_s0, M2C_BITS_F32(spA0), 0);
            }
            sortPendingEntries();
            drawPendingEntries(temp_s0, 0, -1.0f, 1e12f);
            drawPendingEntries(temp_s0, 1, -1.0f, 1e12f);
        }
        if (sp74[0] != 0) {
            func_8021D44C(arg0, (*(u16 *)((s8 *)temp_s0 + 2)));
        }
        func_8021BE28(temp_s0, 1);
        drawSpritePool();
        func_8021C1F0(temp_s0);
        resetRdpDisplayState();
        temp_v0_17 = (*(s32 (**)())((s8 *)temp_s0 + 0x2D4));
        if (temp_v0_17 != NULL) {
            temp_v0_17();
        }
        gPendingEntryCountA = 0;
        gPendingEntryCountB = 0;
    }
}
