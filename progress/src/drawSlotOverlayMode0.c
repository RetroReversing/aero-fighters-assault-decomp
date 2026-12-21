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

/* Draws the mode-0 full-screen overlay quad for a slot; its alpha falls off with the slot's pulse timer. */
void drawSlotOverlayMode0(SlotObj *slot) {
    f32 transform[16];
    f32 yOffset;
    f32 xScale;
    f32 pulse;
    f32 scratch;
    SlotBase *base;

    base = slot->base;
    if (base->unk_716C != 0) {
        scratch = 57.29578f * slot->unk_9C;
        yOffset = FABS(scratch) * (1.0f / 89.0f);
        yOffset = slot->unk_90 * yOffset;
        scratch = 57.29578f * slot->unk_A0;
        xScale = 1.0f - FABS(FABS(scratch) * (1.0f / 90.0f) - 1.0f);
        xScale = slot->unk_94 * xScale;
        pulse = (slot->unk_A4 * 0.0006666666f) * 5.0f;
        uvGfxStatePush();
        uvGfxStateSetFlags(0xE00000);
        setStateRenderMode(slot, 0);
        mtxCopy(transform, slot->mtx);
        scaleMatrix(transform, ((slot->unk_88 * 0.5f) + 0.1f) - (xScale * 0.5f), slot->unk_8C - yOffset, 1.0f);
        gfxMatrixHandleCreate(transform);
        base = slot->base;
        scratch = (f32)(u32)base->unk_716D;
        scratch -= pulse * 5.0f;
        if (scratch < 0.0f) {
            scratch = 0.0f;
        } else if (scratch > 255.0f) {
            scratch = 255.0f;
        }
        uvVtxSavePos();
        geomVtxRecAppend(-1, -1, 0, -0x100, 0, 0, 0, 0, (s32)scratch);
        geomVtxRecAppend(1, -1, 0, 0x100, 0, 0, 0, 0, (s32)scratch);
        geomVtxRecAppend(1, 1, 0, 0x100, 0x3E0, 0, 0, 0, (s32)scratch);
        geomVtxRecAppend(-1, 1, 0, -0x100, 0x3E0, 0, 0, 0, (s32)scratch);
        uvVtxEndPoly();
        gfxPopMatrix();
        uvGfxStatePop();
    }
}
