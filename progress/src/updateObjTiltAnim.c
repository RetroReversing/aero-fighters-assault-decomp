void mtxCopy(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
void resetSubObjMtxAndCopy(s32, void *);
void getEntityPartMatrix(s32, s32, void *);
void mtxRotateAxis(void *, f32, u8);
extern s32 sTiltAngleTable[];
extern s32 sTiltOffsetTable[];
extern s32 gSlotBase;
extern f32 sDegToRadA[];
extern f32 sDegToRadB[];

typedef struct { f32 f[48]; } Mat48;
typedef struct { f32 f[8]; } Mat32;

/* Animates an object's tilt pose: state 6 swings the part matrices into place, state 5 holds a tilt and returns to state 6 when the tip is low enough. */ s32 updateObjTiltAnim(u8 *obj, s32 arg1, s32 arg2) {
    f32 tiltAngles[8];
    f32 tiltOffsets[48];
    s32 pad1;
    s32 slotBase;
    f32 partMtx[16];
    s32 state;
    s16 idx;
    f32 tipMtx[16];

    *(Mat32 *)tiltAngles = *(Mat32 *)sTiltAngleTable;
    *(Mat48 *)tiltOffsets = *(Mat48 *)sTiltOffsetTable;
    slotBase = gSlotBase;
    switch (*(s16 *)(obj + 0xC14)) {
    case 0x6D:
    case 0x6E:
    case 0x6F:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7A:
    case 0x7B:
    case 0x7C:
        break;
    }
    state = *(s16 *)(obj + 0xB82);
    if (state == 6) {
        if (*(s16 *)(obj + 0xC22) < 9 && *(s16 *)(obj + 0xC22) > 0) {
            idx = *(s16 *)(obj + 0xC22) - 1; *(s16 *)(obj + 0xC22) = idx; mtxRotateAxis(obj + 0xB8C, (-1.0f * tiltAngles[idx]) * sDegToRadA[0], 'x');
            *(s16 *)(obj + 0xC22) += 1;
        }
        mtxTranslateBy(obj + 0xB8C, 0.0f, tiltOffsets[*(s16 *)(obj + 0xC24)], 0.0f);
        getEntityPartMatrix(*(s32 *)(obj + 0xBD0), 0, obj + 0xB8C);
        mtxCopy(partMtx, obj + 0xB8C);
        if (*(s16 *)(obj + 0xC22) < 8) {
            mtxRotateAxis(obj + 0xB8C, tiltAngles[*(s16 *)(obj + 0xC22)] * sDegToRadB[0], 'x');
        }
        getEntityPartMatrix(*(s32 *)(obj + 0xB88), 0, obj + 0xB8C);
        *(s16 *)(obj + 0xC22) += 1;
        mtxRotateAxis(partMtx, 3.141594f, 'z');
        mtxTranslateBy(partMtx, 0.0f, -30.0f, 0.0f);
        resetSubObjMtxAndCopy(slotBase + 0x10, partMtx);
        *(s16 *)(obj + 0xC24) += 1;
        if (*(s16 *)(obj + 0xC24) >= 0x30) {
            *(s16 *)(obj + 0xB82) = 0x13;
            *(s8 *)(obj + 0xC26) = 1;
        }
        state = *(s16 *)(obj + 0xB82);
    }
    if (state == 5) {
        mtxRotateAxis(obj + 0xB8C, -0.349066f, 'x');
        mtxTranslateBy(obj + 0xB8C, 0.0f, 6.0f, 0.0f);
        mtxCopy(tipMtx, obj + 0xB8C);
        mtxRotateAxis(tipMtx, 3.141594f, 'z');
        mtxTranslateBy(tipMtx, 0.0f, -30.0f, 0.0f);
        resetSubObjMtxAndCopy(slotBase + 0x10, tipMtx);
        mtxRotateAxis(obj + 0xB8C, 0.349066f, 'x');
        getEntityPartMatrix(*(s32 *)(obj + 0xBD0), 0, obj + 0xB8C);
        getEntityPartMatrix(*(s32 *)(obj + 0xB88), 0, obj + 0xB8C);
        if (tipMtx[13] <= 110.0f) {
            *(s16 *)(obj + 0xB82) = 6;
            mtxRotateAxis(obj + 0xB8C, -0.349066f, 'x');
        }
    }
    return 1;
}
