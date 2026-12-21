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

M2C_UNK allocSubBlockWithDefaults(void *);
M2C_UNK allocDerivedSubObject(void *);
M2C_UNK showResultScreenLoop(void *);
M2C_UNK initGameState(void *);
M2C_UNK ensureBlockAlloc(void *);
void *systemHeapMalloc(M2C_UNK);
M2C_UNK allocBlock148IfNull(void *);
M2C_UNK initVehicle(void *);
M2C_UNK allocBlock48IfNull(void *);
M2C_UNK resetControllerState(void *);
M2C_UNK updateRumbleTimers(void *);
M2C_UNK allocObjWithSubBlock(void *);
M2C_UNK initTransformObj(void *);
M2C_UNK ensureObjBlock(void *);
M2C_UNK allocObj356IfNull(void *);
M2C_UNK initSinTable();
M2C_UNK ensureSoundSlots(void *);
M2C_UNK initSoundNodeRing(void *);
M2C_UNK ensureCountFloatPair(void *);
M2C_UNK allocVehicleObj(void *);
M2C_UNK initItemSubPart(void *, void *, void *, M2C_UNK);
M2C_UNK addPartEntry(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK allocInitStateBlock(void *);
M2C_UNK ensureObjRecord(void *);
extern s32 gPoolBytesUsed;

typedef struct {
    u8 pad0[0x68B4];
    s32 arrA[75];
    s32 arrB[75];
    s32 arrC[75];
    s16 unk6C38;
} GameState;

/* Allocates the main game state block if none is passed in, initialises every sub-object and per-slot table, and returns the state. */ void *allocAndInitGameState(GameState *state) {
    s32 i;

    if ((state != NULL) || ((state = systemHeapMalloc(0x71E8)) != NULL)) {
        initTransformObj(((u8 *)state) + 0x10);
        allocSubBlockWithDefaults(((u8 *)state) + 0x78);
        allocInitStateBlock(((u8 *)state) + 0x6B8);
        allocObjWithSubBlock(((u8 *)state) + 0x6D0);
        ensureSoundSlots(((u8 *)state) + 0x8F4);
        ensureCountFloatPair(((u8 *)state) + 0x3228);
        allocVehicleObj(((u8 *)state) + 0x3230);
        allocBlock148IfNull(((u8 *)state) + 0x32BC);
        ensureObjBlock(((u8 *)state) + 0x3350);
        allocObj356IfNull(((u8 *)state) + 0x340C);
        allocDerivedSubObject(((u8 *)state) + 0x3570);
        allocBlock48IfNull(((u8 *)state) + 0x362C);
        initVehicle(((u8 *)state) + 0x365C);
        ensureBlockAlloc(((u8 *)state) + 0x4B88);
        initVehicle(((u8 *)state) + 0x4E3C);
        ensureBlockAlloc(((u8 *)state) + 0x6368);
        ensureObjRecord(((u8 *)state) + 0x70F8);
        initItemSubPart(((u8 *)state) + 0x3230, ((u8 *)state) + 0x3228, ((u8 *)state) + 0x8F4, 0x41200000);
        addPartEntry(((u8 *)state) + 0x3230, 0x93, 0x3E99999A, 0x3F800000);
        initGameState(state);
        M2C_FIELD(state, s8 *, 0x8F0) = 0;
        gPoolBytesUsed = 0;
        initSinTable();
        initSoundNodeRing(((u8 *)state) + 0x8F4);
        i = 0; do {
            state->arrA[i] = 0xFFFF;
            state->arrB[i] = 0xFFFF;
            state->arrC[i] = 0; i++; } while (i < 75);
        state->unk6C38 = 0;
        M2C_FIELD(state, s8 *, 0x4E38) = 0;
        M2C_FIELD(state, s8 *, 0x8DD) = 0;
        resetControllerState(((u8 *)state) + 0x362C);
        updateRumbleTimers(((u8 *)state) + 0x362C);
        showResultScreenLoop(state);
    }
    return state;
}
