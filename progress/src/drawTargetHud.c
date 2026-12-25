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

M2C_UNK getChanMatrix(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK flushSpriteDrawRequests();                            /* extern */
M2C_UNK drawRotatedViewMatrix(M2C_UNK *);                   /* extern */
M2C_UNK uploadModelMtx(M2C_UNK *);                   /* extern */
M2C_UNK gfxPopMatrix();                            /* extern */
M2C_UNK uvGfxStatePush();                            /* extern */
M2C_UNK uvGfxStatePop();                            /* extern */
M2C_UNK uvGfxStateSetFlags(M2C_UNK);                     /* extern */
M2C_UNK math_mtx4Mult(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK math_mtx4Ortho(M2C_UNK *, f32, f32, f32, f32); /* extern */
M2C_UNK drawSpeedometerAlt(void *, f32);                 /* extern */
M2C_UNK drawTargetHudBars(void *);                      /* extern */
M2C_UNK drawTargetDistanceLabel(void *, s32);                 /* extern */
M2C_UNK drawHudHeadingBar(void *, f32);                 /* extern */
M2C_UNK drawHudAttitudeDial(void *, f32, f32);            /* extern */
M2C_UNK drawHudRadar(void *, M2C_UNK *);           /* extern */
M2C_UNK drawSpeedometer(void *, f32);                 /* extern */
void drawHudStatus(void *, s32, s32);            /* extern */
M2C_UNK drawTargetMarkers(void *, M2C_UNK *);           /* extern */
M2C_UNK drawRadarContacts(void *, s32);                 /* extern */
M2C_UNK mtxRotateAxis(M2C_UNK *, f32, M2C_UNK); /* extern */
s32 readSubObjField18C(void *);                          /* extern */
s32 getObjSubField18C(void *);                          /* extern */
M2C_UNK stopEmitterSlot(s32, void *);                 /* extern */
f32 getVehicleAltitude(void *);                          /* extern */
f32 updateTargetLink(void *);                          /* extern */
f32 getVehicleHeading(void *);                          /* extern */
f32 getVehicleRoll(void *);                          /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */

/* Draws the target HUD overlay: sets up the channel transforms and a 2D ortho projection, draws the distance label, and when showTargetHud is set also draws the lock-on marker elements. */ void drawTargetHud(u8 *hud, s32 distOffset, M2C_UNK unused2, u8 showTargetHud) {
    f32 chanViewMtx[4][4];
    f32 chanModelMtx[4][4];
    f32 rotMtx[4][4];
    f32 rotViewMtx[4][4];
    f32 targetMtx[4][4];
    f32 targetValue;
    s32 screenX;

    getChanMatrix(M2C_FIELD(hud, s32 *, 0xC), 2, chanViewMtx);
    getChanMatrix(M2C_FIELD(hud, s32 *, 0xC), 3, chanModelMtx);
    math_mtx4Identity(rotMtx);
    mtxRotateAxis(rotMtx, -1.570797f, 0x78);
    math_mtx4Mult(rotViewMtx, chanViewMtx, rotMtx);
    math_mtx4Mult(targetMtx, rotViewMtx, chanModelMtx);
    uvGfxStatePush();
    math_mtx4Ortho(chanViewMtx, 16.0f, 304.0f, 16.0f, 224.0f);
    uploadModelMtx(chanViewMtx);
    math_mtx4Identity(chanModelMtx);
    drawRotatedViewMatrix(chanModelMtx);
    uvGfxStateSetFlags(0xC20FFF);
    drawTargetHudBars(hud);
    drawTargetDistanceLabel(hud, distOffset);
    if (showTargetHud != 0) {
        drawTargetMarkers(hud, targetMtx);
        drawHudHeadingBar(hud, getVehicleHeading(M2C_FIELD(hud, M2C_UNK **, 4)));
        drawHudRadar(hud, targetMtx);
        do { screenX = readSubObjField18C(M2C_FIELD(hud, M2C_UNK **, 4)); } while (0);
        drawHudStatus(hud, screenX, getObjSubField18C(M2C_FIELD(hud, M2C_UNK **, 4)));
        targetValue = M2C_FIELD(M2C_FIELD(M2C_FIELD(hud, u8 **, 4), u8 **, 0x1A0), f32 (**)(void *, void *), 0x7C)(M2C_FIELD(hud, u8 **, 4) + M2C_FIELD(M2C_FIELD(M2C_FIELD(hud, u8 **, 4), u8 **, 0x1A0), s16 *, 0x78), M2C_FIELD(M2C_FIELD(hud, u8 **, 4), u8 **, 0x1A0));
        drawHudAttitudeDial(hud, targetValue, getVehicleRoll(M2C_FIELD(hud, M2C_UNK **, 4)));
        drawSpeedometer(hud, updateTargetLink(M2C_FIELD(hud, M2C_UNK **, 4)) * 2);
        drawSpeedometerAlt(hud, getVehicleAltitude(M2C_FIELD(hud, M2C_UNK **, 4)));
        drawRadarContacts(hud, distOffset);
    } else {
        stopEmitterSlot(M2C_FIELD(hud, s32 *, 0) + 0x8F4, hud + 0x22C);
    }
    if (!(M2C_FIELD(hud, s32 *, 0x78) & 1)) {
        stopEmitterSlot(M2C_FIELD(hud, s32 *, 0) + 0x8F4, hud + 0x22C);
    }
    flushSpriteDrawRequests();
    gfxPopMatrix();
    uvGfxStatePop();
}

/* exact match */
