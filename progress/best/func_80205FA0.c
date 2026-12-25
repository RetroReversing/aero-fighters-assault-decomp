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

void appendGfxWindowSetup(s32); /* matched callee */
void drawPendingEntries(s32, s32, f32, f32); /* matched callee */
void drawPendingRecords(s32, void *, f32); /* matched callee */
void drawPendingRecordsBelowDepth(s32, s32, f32); /* matched callee */
void drawRotatedViewMatrix(void *); /* matched callee */
void drawSpritePool(void); /* matched callee */
void objBuildFootprint(void *); /* matched callee */
void memsetBytes(u8 *, u8, u32); /* matched callee */
void resetRdpDisplayState(void); /* matched callee */
void setChanRegion(s32, f32, f32, f32, f32, f32, f32); /* matched callee */
void setFadeFog(f32); /* matched callee */
void setGfxWindowScissor(s32); /* matched callee */
void sortPendingEntries(void); /* matched callee */
void uploadModelMtx(s32); /* matched callee */
M2C_UNK drawVisibleCameraEntities(void *, M2C_UNK);             /* extern */
M2C_UNK drawCameraEntities(void *);                      /* extern */
M2C_UNK drawChannelFogStrip(s32, u16);                    /* extern */
s32 uvEnvDraw(s32, u16);                        /* extern */
M2C_UNK updateBillsForChan(void *);                      /* extern */
M2C_UNK queueTerraTilesForView(void *, u8);                  /* extern */
extern s32 chanRecords;
extern void *chanState;
extern void *gDisplayListPtr;
extern f32 gFadeBlendAmount;
extern u8 gPendingCellFlags;
extern s32 gPendingEntryCountA;
extern s32 gPendingEntryCountB;
extern f32 sBlendSizeFallback;
extern f32 sBlendSizeScale;
extern f32 sFadeBlendThreshold;
extern f32 sFadeBlendTolerance;

void func_80205FA0(s32 arg0) {
    void *spA0;
    f32 sp80[7];
    s32 sp74[2];
    void *sp30;
    M2C_UNK (*temp_v0)();
    M2C_UNK (*temp_v0_17)();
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
    if (M2C_FIELD(temp_s0, u8 *, 0) != 0) {
        objBuildFootprint(temp_s0);
        temp_v0 = M2C_FIELD(temp_s0, M2C_UNK (**)(), 0x2D0);
        if (temp_v0 != NULL) {
            temp_v0();
        }
        temp_a0 = temp_s0 + 8;
        sp30 = temp_a0;
        uploadModelMtx((s32) temp_a0);
        drawRotatedViewMatrix(temp_s0 + 0xC8);
        temp_v0_2 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_2 + 8;
        M2C_FIELD(temp_v0_2, s32 *, 0) = 0xBC00000E;
        M2C_FIELD(temp_v0_2, s32 *, 4) = (s32) (s16) (s32) (131072.0f / (M2C_FIELD(temp_s0, f32 *, 0x134) + M2C_FIELD(temp_s0, f32 *, 0x130)));
        setGfxWindowScissor(arg0);
        if (!(M2C_FIELD(temp_s0, u8 *, 0) & 4)) {
            appendGfxWindowSetup(arg0);
        }
        temp_v0_3 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_3 + 8;
        M2C_FIELD(temp_v0_3, s32 *, 0) = 0xBC000404;
        M2C_FIELD(temp_v0_3, s32 *, 4) = 1;
        temp_v0_4 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_4 + 8;
        M2C_FIELD(temp_v0_4, s32 *, 4) = 1;
        M2C_FIELD(temp_v0_4, s32 *, 0) = 0xBC000C04;
        temp_v0_5 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_5 + 8;
        M2C_FIELD(temp_v0_5, s32 *, 0) = 0xBC001404;
        M2C_FIELD(temp_v0_5, s32 *, 4) = 0xFFFF;
        temp_v0_6 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_6 + 8;
        M2C_FIELD(temp_v0_6, s32 *, 4) = 0xFFFF;
        M2C_FIELD(temp_v0_6, s32 *, 0) = 0xBC001C04;
        sp74[0] = uvEnvDraw(arg0, M2C_FIELD(temp_s0, u16 *, 2));
        if (!(M2C_FIELD(temp_s0, u8 *, 0) & 8)) {
            temp_v0_7 = gDisplayListPtr;
            gDisplayListPtr = temp_v0_7 + 8;
            M2C_FIELD(temp_v0_7, s32 *, 0) = 0xBC000404;
            M2C_FIELD(temp_v0_7, s32 *, 4) = 2;
            temp_v0_8 = gDisplayListPtr;
            gDisplayListPtr = temp_v0_8 + 8;
            M2C_FIELD(temp_v0_8, s32 *, 4) = 2;
            M2C_FIELD(temp_v0_8, s32 *, 0) = 0xBC000C04;
            temp_v0_9 = gDisplayListPtr;
            gDisplayListPtr = temp_v0_9 + 8;
            M2C_FIELD(temp_v0_9, s32 *, 0) = 0xBC001404;
            M2C_FIELD(temp_v0_9, s32 *, 4) = 0xFFFE;
            temp_v0_10 = gDisplayListPtr;
            gDisplayListPtr = temp_v0_10 + 8;
            M2C_FIELD(temp_v0_10, s32 *, 4) = 0xFFFE;
            M2C_FIELD(temp_v0_10, s32 *, 0) = 0xBC001C04;
        }
        temp_v0_11 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_11 + 8;
        M2C_FIELD(temp_v0_11, s32 *, 4) = 0;
        M2C_FIELD(temp_v0_11, s32 *, 0) = 0xE7000000;
        temp_v0_12 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_12 + 8;
        M2C_FIELD(temp_v0_12, s32 *, 4) = 1;
        M2C_FIELD(temp_v0_12, s32 *, 0) = 0xB7000000;
        temp_v0_13 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_13 + 8;
        M2C_FIELD(temp_v0_13, s32 *, 4) = 4;
        M2C_FIELD(temp_v0_13, s32 *, 0) = 0xB7000000;
        temp_v0_14 = gDisplayListPtr;
        gDisplayListPtr = temp_v0_14 + 8;
        M2C_FIELD(temp_v0_14, s32 *, 4) = 0xFFFE7838;
        M2C_FIELD(temp_v0_14, s32 *, 0) = 0xFCFFFFFF;
        if (gFadeBlendAmount > 0.0f) {
            temp_v0_15 = gDisplayListPtr;
            gDisplayListPtr = temp_v0_15 + 8;
            M2C_FIELD(temp_v0_15, s32 *, 0) = 0xB900031D;
            M2C_FIELD(temp_v0_15, s32 *, 4) = 0xC8112078;
        } else {
            temp_v0_16 = gDisplayListPtr;
            gDisplayListPtr = temp_v0_16 + 8;
            M2C_FIELD(temp_v0_16, s32 *, 0) = 0xB900031D;
            M2C_FIELD(temp_v0_16, s32 *, 4) = 0x0C192078;
        }
        if (M2C_FIELD(temp_s0, u8 *, 0) & 2) {
            queueTerraTilesForView(temp_s0, M2C_FIELD(temp_s0, u8 *, 5));
            temp_t4 = *(s32 *)(M2C_FIELD(chanState, s32 *, 4) + (M2C_FIELD(temp_s0, u16 *, 4) * 4));
            spA0 = temp_t4;
            if (temp_t4 != NULL) {
                memsetBytes(&gPendingCellFlags, 0U, M2C_FIELD(temp_t4, u8 *, 0x18) * M2C_FIELD(temp_t4, u8 *, 0x19));
            }
        } else {
            spA0 = NULL;
        }
        updateBillsForChan(temp_s0);
        drawVisibleCameraEntities(temp_s0, 0);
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
            temp_ft4 = M2C_FIELD(temp_s0, f32 *, 0x120);
            temp_ft5 = M2C_FIELD(temp_s0, f32 *, 0x124);
            sp80[3] = M2C_FIELD(temp_s0, f32 *, 0x128);
            sp80[2] = M2C_FIELD(temp_s0, f32 *, 0x12C);
            temp_fa0 = M2C_FIELD(temp_s0, f32 *, 0x130);
            temp_fv0 = M2C_FIELD(temp_s0, f32 *, 0x134);
            sp80[0] = temp_fv0;
            var_fa1 = temp_fv0 * sBlendSizeScale;
            temp_fv1 = temp_fv0 / (temp_fa0 * 50.0f);
            if (var_fa1 < M2C_FIELD(spA0, f32 *, 0x24)) {
                var_fa1 = sBlendSizeFallback;
            }
            sp80[1] = temp_fa0;
            sp80[6] = var_fa1;
            sp80[5] = temp_ft4;
            sp80[4] = temp_ft5;
            setChanRegion((s32) ((s32) temp_s0 - (s32) chanRecords) / 728, temp_ft4 * temp_fv1, temp_ft5 * temp_fv1, sp80[3] * temp_fv1, sp80[2] * temp_fv1, temp_fa0 * temp_fv1, sp80[0]);
            uploadModelMtx((s32) sp30);
            drawPendingRecords((s32) temp_s0, spA0, sp80[6]);
            setFadeFog(0.0f);
            sp74[1] = gPendingEntryCountA;
            sortPendingEntries();
            drawPendingEntries((s32) temp_s0, 0, sp80[6] - M2C_FIELD(spA0, f32 *, 0x24), 1e12f);
            drawPendingEntries((s32) temp_s0, 1, sp80[6] - M2C_FIELD(spA0, f32 *, 0x24), 1e12f);
            resetRdpDisplayState();
            appendGfxWindowSetup(arg0);
            setChanRegion((s32) ((s32) temp_s0 - (s32) chanRecords) / 728, sp80[5], sp80[4], sp80[3], sp80[2], sp80[1], sp80[0]);
            uploadModelMtx((s32) sp30);
            drawPendingRecordsBelowDepth((s32) temp_s0, (s32) spA0, sp80[6]);
            if (sp74[1] != gPendingEntryCountA) {
                sortPendingEntries();
            }
            drawPendingEntries((s32) temp_s0, 0, 0.0f, sp80[6] - M2C_FIELD(spA0, f32 *, 0x24));
            drawPendingEntries((s32) temp_s0, 1, 0.0f, sp80[6] - M2C_FIELD(spA0, f32 *, 0x24));
        } else {
            if (spA0 != NULL) {
                drawPendingRecords((s32) temp_s0, spA0, 0.0f);
            }
            sortPendingEntries();
            drawPendingEntries((s32) temp_s0, 0, -1.0f, 1e12f);
            drawPendingEntries((s32) temp_s0, 1, -1.0f, 1e12f);
        }
        if (sp74[0] != 0) {
            drawChannelFogStrip(arg0, M2C_FIELD(temp_s0, u16 *, 2));
        }
        drawVisibleCameraEntities(temp_s0, 1);
        drawSpritePool();
        drawCameraEntities(temp_s0);
        resetRdpDisplayState();
        temp_v0_17 = M2C_FIELD(temp_s0, M2C_UNK (**)(), 0x2D4);
        if (temp_v0_17 != NULL) {
            temp_v0_17();
        }
        gPendingEntryCountA = 0;
        gPendingEntryCountB = 0;
    }
}
