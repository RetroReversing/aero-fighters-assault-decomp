void uvGfxStatePush(void);
void uvGfxStatePop(void);
void uvGfxStateSetFlags(s32);
void setStateRenderMode(void *, s16);
void mtxCopy(f32 *, f32 *);
void scaleMatrix(f32 *, f32, f32, f32);
s32 gfxMatrixHandleCreate(void *);
void uvVtxSavePos(void);
s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxEndPoly(void);
void gfxPopMatrix(void);

typedef struct {
    u8 pad[0x716C];
    u8 unk_716C;
    u8 unk_716D;
} SlotBase;

typedef struct {
    /* 0x00 */ SlotBase *base;
    /* 0x04 */ f32 mtx[16];
    /* 0x44 */ u8 pad_44[0x40];
    /* 0x84 */ s16 unk_84;
    /* 0x86 */ u8 pad_86[2];
    /* 0x88 */ f32 unk_88;
    /* 0x8C */ f32 unk_8C;
    /* 0x90 */ f32 unk_90;
    /* 0x94 */ f32 unk_94;
    /* 0x98 */ f32 unk_98;
    /* 0x9C */ f32 unk_9C;
    /* 0xA0 */ f32 unk_A0;
    /* 0xA4 */ f32 unk_A4;
} SlotObj;

#define FABS(x) ((x) > 0.0f ? (x) : -(x))

/* Draws one effect slot as a scaled, alpha-faded quad: sets up GFX state and a transform matrix, then emits four vertices whose alpha comes from the base fade value. */
void drawEffectSlotQuad(SlotObj *slot) {
    f32 transform[16];
    f32 yShift;
    f32 xFactor;
    f32 pulseAmt;
    f32 brightness;
    SlotBase *base;

    brightness = 57.29578f * slot->unk_9C;
    yShift = FABS(brightness) * (1.0f / 89.0f);
    yShift = slot->unk_90 * yShift;
    brightness = 57.29578f * slot->unk_A0;
    xFactor = 1.0f - FABS(FABS(brightness) * (1.0f / 90.0f) - 1.0f);
    xFactor = slot->unk_94 * xFactor;
    pulseAmt = (slot->unk_A4 / 1500.0f) * 5.0f;
    uvGfxStatePush();
    uvGfxStateSetFlags(0xE00000);
    setStateRenderMode(slot, 0);
    mtxCopy(transform, slot->mtx);
    scaleMatrix(transform, ((slot->unk_88 * 0.5f) + 0.1f) - (xFactor * 0.5f), slot->unk_8C - yShift, 1.0f);
    gfxMatrixHandleCreate(transform);
    base = slot->base;
    brightness = (f32)(u32)base->unk_716D;
    brightness -= pulseAmt * 5.0f;
    if (brightness < 0.0f) {
        brightness = 0.0f;
    } else if (brightness > 255.0f) {
        brightness = 255.0f;
    }
    uvVtxSavePos();
    geomVtxRecAppend(-1, -1, 0, -0x100, 0, 0, 0, 0, (s32)brightness);
    geomVtxRecAppend(1, -1, 0, 0x100, 0, 0, 0, 0, (s32)brightness);
    geomVtxRecAppend(1, 1, 0, 0x100, 0x3E0, 0, 0, 0, (s32)brightness);
    geomVtxRecAppend(-1, 1, 0, -0x100, 0x3E0, 0, 0, 0, (s32)brightness);
    uvVtxEndPoly();
    gfxPopMatrix();
    uvGfxStatePop();
}
