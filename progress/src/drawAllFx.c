typedef struct { f32 x; f32 y; f32 z; } Vec3f;
typedef struct { f32 x; f32 y; } Vec2f;
typedef struct {
    u8 pad0[0x10];
    s16 delta;
    s16 index;
    void (*draw)(void *, s32);
} FxVtbl;
typedef struct {
    s16 type;
    u8 pad2[0x66];
    s16 life;
    u8 pad6A[0x46];
    FxVtbl *vtbl;
} FxRecord;

s16 getFxCount(void);
FxRecord *getFxRecord(s32);
void math_mtx4Identity(f32 *);
void debugPrintf(char *, ...);
f32 randomUnitFloat(void);
u8 isObjFlagSet(s32);
void mtxRotateAxis(f32 *, f32, u8);
void transformVec3ByMtx(Vec3f *, Vec3f *, f32 *);
extern s32 gSlotBase;
extern u8 fxTablesReady;
extern char D_8032BD0C[];
extern u8 gFxPaused;
extern Vec2f fxDirTableA[5];
extern Vec2f fxDirTableB[5];
extern Vec2f fxDirTableC[5];

/* Draws every live effect (FxRecord) with its vtable draw hook; on first call builds the 5-entry direction tables used by the effect sprites, and updates gFxPaused from the object flags. */ void drawAllFx(s32 drawParam) {
    s32 fxSlot = gSlotBase;
    s32 dirIndex;
    s16 fxIndex;
    f32 angle;
    f32 rotMtx[16];
    Vec3f dir;
    FxRecord *fx;

    if (fxTablesReady == 0) {
        fxTablesReady = 1;
        for (dirIndex = 0; dirIndex < 5; dirIndex++) {
            angle = 2 * randomUnitFloat() * 3.14159274f;
            math_mtx4Identity(rotMtx);
            mtxRotateAxis(rotMtx, angle, 'z');
            dir.x = 0.0f;
            dir.y = 1.0f;
            dir.z = 0.0f;
            transformVec3ByMtx(&dir, &dir, rotMtx);
            fxDirTableA[dirIndex].x = dir.x + 0.5f;
            fxDirTableA[dirIndex].y = dir.y + 0.5f;
            dir.x = -0.866f;
            dir.y = -0.5f;
            dir.z = 0.0f;
            transformVec3ByMtx(&dir, &dir, rotMtx);
            fxDirTableB[dirIndex].x = dir.x + 0.5f;
            fxDirTableB[dirIndex].y = dir.y + 0.5f;
            dir.x = 0.866f;
            dir.y = -0.5f;
            dir.z = 0.0f;
            transformVec3ByMtx(&dir, &dir, rotMtx);
            fxDirTableC[dirIndex].x = dir.x + 0.5f;
            fxDirTableC[dirIndex].y = dir.y + 0.5f;
        }
    }
    for (fxIndex = 0; fxIndex < getFxCount(); fxIndex++) {
        fx = getFxRecord(fxIndex);
        if (fx->type < 0 || fx->type >= 0x21) {
            debugPrintf(D_8032BD0C, fx, fx->type);
        } else if (fx->life > 0) {
            fx->vtbl->draw(fx->vtbl->delta + (u8 *) fx, drawParam);
        }
    }
    gFxPaused = isObjFlagSet(fxSlot);
}
