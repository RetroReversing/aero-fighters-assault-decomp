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

void addPartEntry(u8 *, s32, f32, f32); /* matched callee */
void * allocBlock148IfNull(void *); /* matched callee */
void * allocBlock48IfNull(void *); /* matched callee */
void * allocDerivedSubObject(void *); /* matched callee */
void * allocInitStateBlock(void *); /* matched callee */
void * allocObj356IfNull(void *); /* matched callee */
void * allocObjWithSubBlock(void *); /* matched callee */
void * allocSubBlockWithDefaults(void *); /* matched callee */
void * allocVehicleObj(void *); /* matched callee */
void * ensureBlockAlloc(void *); /* matched callee */
s32 ensureCountFloatPair(s32); /* matched callee */
void * ensureObjBlock(void *); /* matched callee */
void * ensureObjRecord(void *); /* matched callee */
s32 ensureSoundSlots(s32); /* matched callee */
void initGameState(u8 *); /* matched callee */
void initItemSubPart(u8 *, void *, s32, f32); /* matched callee */
void initSinTable(void); /* matched callee */
void initSoundNodeRing(void *); /* matched callee */
s32 * initTransformObj(s32 *); /* matched callee */
void * initVehicle(void *); /* matched callee */
void resetControllerState(void *); /* matched callee */
void showResultScreenLoop(s32); /* matched callee */
void systemHeapMalloc(s32); /* matched callee */
void updateRumbleTimers(void *); /* matched callee */
extern s32 gPoolBytesUsed;

u8 *func_802A9F70(u8 *arg0) {
    s32 unset_v0;
    s32 sp30;
    s32 sp2C;
    u8 *sp28;
    void *sp24;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 var_a0;
    u8 *temp_a0_3;
    u8 *var_s0;
    u8 *var_v0;
    void *temp_a0_4;

    var_s0 = arg0;
    if ((arg0 != NULL) || (systemHeapMalloc(0x71E8), var_s0 = unset_v0, (unset_v0 != 0))) {
        initTransformObj(var_s0 + 0x10);
        allocSubBlockWithDefaults(var_s0 + 0x78);
        allocInitStateBlock(var_s0 + 0x6B8);
        allocObjWithSubBlock(var_s0 + 0x6D0);
        temp_a0 = var_s0 + 0x8F4;
        sp30 = temp_a0;
        ensureSoundSlots(temp_a0);
        temp_a0_2 = var_s0 + 0x3228;
        sp2C = temp_a0_2;
        ensureCountFloatPair(temp_a0_2);
        temp_a0_3 = var_s0 + 0x3230;
        sp28 = temp_a0_3;
        allocVehicleObj(temp_a0_3);
        allocBlock148IfNull(var_s0 + 0x32BC);
        ensureObjBlock(var_s0 + 0x3350);
        allocObj356IfNull(var_s0 + 0x340C);
        allocDerivedSubObject(var_s0 + 0x3570);
        temp_a0_4 = var_s0 + 0x362C;
        sp24 = temp_a0_4;
        allocBlock48IfNull(temp_a0_4);
        initVehicle(var_s0 + 0x365C);
        ensureBlockAlloc(var_s0 + 0x4B88);
        initVehicle(var_s0 + 0x4E3C);
        ensureBlockAlloc(var_s0 + 0x6368);
        ensureObjRecord(var_s0 + 0x70F8);
        initItemSubPart(temp_a0_3, (void *) sp2C, sp30, 10.0f);
        addPartEntry(temp_a0_3, 0x93, 0.3f, 1.0f);
        initGameState(var_s0);
        M2C_FIELD(var_s0, s8 *, 0x8F0) = 0;
        gPoolBytesUsed = 0;
        initSinTable();
        initSoundNodeRing((void *) temp_a0);
        M2C_FIELD(var_s0, s32 *, 0x68B4) = 0xFFFF;
        M2C_FIELD(var_s0, s32 *, 0x69E0) = 0xFFFF;
        M2C_FIELD(var_s0, s32 *, 0x68B8) = 0xFFFF;
        M2C_FIELD(var_s0, s32 *, 0x69E4) = 0xFFFF;
        M2C_FIELD(var_s0, s32 *, 0x68BC) = 0xFFFF;
        M2C_FIELD(var_s0, s32 *, 0x69E8) = 0xFFFF;
        M2C_FIELD(var_s0, s32 *, 0x6B0C) = 0;
        M2C_FIELD(var_s0, s32 *, 0x6B10) = 0;
        M2C_FIELD(var_s0, s32 *, 0x6B14) = 0;
        var_a0 = 3;
        var_v0 = var_s0 + 0xC;
        __repair_rows: {
            var_a0 += 4;
            M2C_FIELD(var_v0, s32 *, 0x68B4) = 0xFFFF;
            M2C_FIELD(var_v0, s32 *, 0x69E0) = 0xFFFF;
            M2C_FIELD(var_v0, s32 *, 0x6B0C) = 0;
            M2C_FIELD(var_v0, s32 *, 0x68B8) = 0xFFFF;
            M2C_FIELD(var_v0, s32 *, 0x69E4) = 0xFFFF;
            M2C_FIELD(var_v0, s32 *, 0x6B10) = 0;
            M2C_FIELD(var_v0, s32 *, 0x68BC) = 0xFFFF;
            M2C_FIELD(var_v0, s32 *, 0x69E8) = 0xFFFF;
            M2C_FIELD(var_v0, s32 *, 0x6B14) = 0;
            M2C_FIELD(var_v0, s32 *, 0x68C0) = 0xFFFF;
            M2C_FIELD(var_v0, s32 *, 0x69EC) = 0xFFFF;
            M2C_FIELD(var_v0, s32 *, 0x6B18) = 0;
            var_v0 += 0x10;
        }
if (var_a0 != 0x4B) goto __repair_rows;
        M2C_FIELD(var_s0, s16 *, 0x6C38) = 0;
        M2C_FIELD(var_s0, s8 *, 0x4E38) = 0;
        M2C_FIELD(var_s0, s8 *, 0x8DD) = 0;
        resetControllerState(sp24);
        updateRumbleTimers(sp24);
        showResultScreenLoop((s32) var_s0);
    }
    return var_s0;
}
