s32 terraLocateCell(void *, f32, f32, f32, f32 *, f32 *, f32 *, u16 *, u16 *, s32);
s32 isPointInSphere(f32, f32, f32, f32, f32, f32, f32);
s32 terraHitTestSubObjs(f32, f32, f32, void *, f32);
void debugPrintf(char *, ...);

typedef struct {
    u16 m0;
    u8 pad2[0xA];
    f32 mC;
    f32 m10;
    f32 m14;
    u16 m18;
    u8 pad1A[0x6];
} Entry20;

typedef struct {
    u8 pad0[0x10];
    Entry20 *m10;
    u16 m14;
    u8 pad16[0x16];
    f32 m2C;
} SubObj;

typedef struct {
    u8 pad0[0x40];
    SubObj *m40;
    u8 pad44[0x6];
    u16 m4A;
} Cell4C;

typedef struct {
    u8 pad0[0x28];
    Cell4C *m28;
} Terra;

typedef struct {
    u8 pad0[0x11];
    u8 m11;
    u8 pad12[0xA];
    f32 m1C;
} S1Obj;

typedef struct {
    u8 pad0[0x4];
    Terra **m4;
    u8 pad8[0x14];
    S1Obj **m1C;
} ChanState;

extern ChanState *chanState;
extern char sUvSobjGetPtNotDefinedMsg[];
extern s32 gLastHitPacked;

/* Finds the sub-object hit by point (x, y, z) in the terra for chanIdx, stores the packed hit in gLastHitPacked, and returns it, or -1 if nothing is hit. */ s32 uvSobjGetPt(s32 chanIdx, f32 x, f32 y, f32 z) {
    u16 subMask;
    u16 cellIdx;
    f32 localX;
    f32 localY;
    f32 localZ;
    Terra *terra;
    Cell4C *cell;
    Entry20 *entry;
    S1Obj *obj;
    u32 i;

    terra = chanState->m4[chanIdx];
    if (terra == NULL) {
        debugPrintf(sUvSobjGetPtNotDefinedMsg, chanIdx);
        return -1;
    }
    if (terraLocateCell(terra, x, y, z, &localX, &localY, &localZ, &cellIdx, &subMask, 0) == 0) {
        return -1;
    }
    cell = &terra->m28[cellIdx];
    if (cell->m40 == NULL) {
        return -1;
    }
    for (i = 0; i < cell->m40->m14; i++) {
        entry = &cell->m40->m10[i];
        if (!(subMask & entry->m18)) {
            continue;
        }
        obj = chanState->m1C[entry->m0];
        if (isPointInSphere(localX, localY, localZ, entry->mC, entry->m10, entry->m14, obj->m1C)) {
            gLastHitPacked = (cell->m4A << 12) | i;
            if (obj->m11 & 2) {
                if (terraHitTestSubObjs(localX, localY, localZ, entry, cell->m40->m2C) >= 0) {
                    return gLastHitPacked;
                }
            } else {
                return gLastHitPacked;
            }
        }
    }
    return -1;
}
