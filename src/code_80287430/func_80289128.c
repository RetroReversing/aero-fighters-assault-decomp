#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s32 sAssertFormat;
extern s32 sAssertExpr;
extern s32 sBeamFileName;
extern f32 kBeamParam1;
extern f32 kBeamParam2;
extern f32 kBeamParam3;
extern f32 kBeamParam4;

s32 allocEntityId(void);
void debugPrintf(s32, ...);
void uvDobjSetModel(s32, s32);
void uvDobjSetFlags(s32, s32);
void math_mtx4Identity(f32 *);

typedef struct {
    u8 pad00[4];
    s32 dobjId;
    u8 pad08[4];
    f32 mtx[16];
    s32 modelKind;
    f32 speed;
    f32 range;
    f32 unk58;
    f32 unk5C;
    s32 unk60;
    u8 pad64[0x18];
    s32 unk7C;
    u8 active;
    u8 kind;
    u8 pad82[2];
    s32 tag;
    u8 pad88[0x40];
    f32 unkC8;
    u8 hitMode;
    u8 level;
    u8 padCE[2];
    f32 unkD0;
    f32 unkD4;
    u8 padD8[4];
    f32 unkDC;
} BeamShot;

/* Sets up a beam shot: allocates its model object if needed, picks the model and per-kind speed/range, and resets its matrix. */
void func_80289128(BeamShot *shot, s32 tag, f32 speed, u8 kind, s32 modelKind, s32 extra) {
    BeamShot *s0 = shot;
    s32 id;

    if (s0->dobjId == 0xFFFF) {
        id = allocEntityId();
        s0->dobjId = id;
        if (id == 0xFFFF) {
            debugPrintf((s32)&sAssertFormat, (s32)&sAssertExpr, (s32)&sBeamFileName, 0x4A);
        }
    }
    s0->tag = tag;
    s0->unk60 = extra;
    s0->unkC8 = speed;
    s0->modelKind = modelKind;
    if (s0->modelKind == 2 || s0->modelKind == 4) {
        uvDobjSetModel(s0->dobjId, 0x62);
    } else {
        uvDobjSetModel(s0->dobjId, 0x61);
    }
    uvDobjSetFlags(s0->dobjId, 2);

    switch (s0->kind = kind) {
    case 1:
        s0->hitMode = 1;
        s0->level = 1;
        s0->speed = kBeamParam1;
        s0->range = 3.0f;
        s0->unkD0 = 1.0f;
        s0->unkD4 = 0.0f;
        s0->unkDC = 10.0f;
        break;
    case 2:
        s0->hitMode = 1;
        s0->level = 2;
        s0->speed = kBeamParam2;
        s0->range = 6.0f;
        s0->unkD0 = 2.0f;
        s0->unkD4 = 0.5f;
        s0->unkDC = 20.0f;
        break;
    case 3:
        s0->hitMode = 1;
        s0->level = 3;
        s0->speed = kBeamParam3;
        s0->range = 9.0f;
        s0->unkD0 = 4.0f;
        s0->unkD4 = 0.75f;
        s0->unkDC = 40.0f;
        break;
    case 4:
        s0->hitMode = 1;
        s0->level = 3;
        s0->speed = kBeamParam4;
        s0->range = 9.0f;
        s0->unkD0 = 5.0f;
        s0->unkD4 = 1.0f;
        s0->unkDC = 60.0f;
        break;
    }
    s0->active = 1;
    s0->unk58 = (f32)(u32)s0->hitMode;
    s0->unk5C = 0.0f;
    math_mtx4Identity(&s0->mtx[0]);
}

