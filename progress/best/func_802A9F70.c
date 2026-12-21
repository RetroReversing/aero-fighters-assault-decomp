#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
void *systemHeapMalloc(M2C_UNK);
M2C_UNK allocSubBlockWithDefaults(void *);
M2C_UNK allocDerivedSubObject(void *);
M2C_UNK showResultScreenLoop(void *);
M2C_UNK initGameState(void *);
M2C_UNK ensureBlockAlloc(void *);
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

void *func_802A9F70(void *arg0) {
    void *sp30;
    void *sp2C;
    void *sp28;
    void *sp24;
    s32 i;
    u8 *s0;

    s0 = arg0;
    if (s0 == NULL) {
        s0 = systemHeapMalloc(0x71E8);
        if (s0 == NULL) {
            return NULL;
        }
    }
    initTransformObj(s0 + 0x10);
    allocSubBlockWithDefaults(s0 + 0x78);
    allocInitStateBlock(s0 + 0x6B8);
    allocObjWithSubBlock(s0 + 0x6D0);
    sp30 = s0 + 0x8F4;
    ensureSoundSlots(sp30);
    sp2C = s0 + 0x3228;
    ensureCountFloatPair(sp2C);
    sp28 = s0 + 0x3230;
    allocVehicleObj(sp28);
    allocBlock148IfNull(s0 + 0x32BC);
    ensureObjBlock(s0 + 0x3350);
    allocObj356IfNull(s0 + 0x340C);
    allocDerivedSubObject(s0 + 0x3570);
    sp24 = s0 + 0x362C;
    allocBlock48IfNull(sp24);
    initVehicle(s0 + 0x365C);
    ensureBlockAlloc(s0 + 0x4B88);
    initVehicle(s0 + 0x4E3C);
    ensureBlockAlloc(s0 + 0x6368);
    ensureObjRecord(s0 + 0x70F8);
    initItemSubPart(sp28, sp2C, sp30, 0x41200000);
    addPartEntry(sp28, 0x93, 0x3E99999A, 0x3F800000);
    initGameState(s0);
    M2C_FIELD(s0, s8 *, 0x8F0) = 0;
    gPoolBytesUsed = 0;
    initSinTable();
    initSoundNodeRing(sp30);
    for (i = 3; i != 0x4B; i += 4) {
        M2C_FIELD(s0, s32 *, 0x68B4) = 0xFFFF;
    }
    resetControllerState(sp24);
    updateRumbleTimers(sp24);
    showResultScreenLoop(s0);
    return s0;
}
