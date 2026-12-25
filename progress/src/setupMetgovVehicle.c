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

void setSlotPoolEntry(void *, s32, s32); /* matched callee */
void setObjField280(void *, s32); /* matched callee */
void setVehicleSubObjectValue(void *, f32); /* matched callee */
void setActorFloat378(void *, f32); /* matched callee */
void storeMetgovPathPoint(void *, s32, f32, f32, f32); /* matched callee */
M2C_UNK initMetgovVehicle(void *);                      /* extern */
M2C_UNK initBossVehicle(void *);                      /* extern */

/* Sets up a metgov vehicle and its pod: attaches the vehicle to the owner, then places the pod's five mount offsets. */ s32 setupMetgovVehicle(u8 *owner) {
    void *vehicle;
    void *vehicle2;
    void *pod;

    pod = owner + 0x71C;
    if (M2C_FIELD(owner, u8 *, 0x28) != 0) {
        M2C_FIELD(owner, s8 *, 0x1528) = 1;
        pod = owner + 0x71C;
        initBossVehicle(pod);
        vehicle = owner + 0x70;
        initMetgovVehicle(vehicle);
        setObjField280(vehicle, (s32) pod);
        setSlotPoolEntry(M2C_FIELD(owner, M2C_UNK **, 0x14), (s32) vehicle, (s32) pod);
        storeMetgovPathPoint(pod, 0, 4058.0f, -662.0f, 0.0f);
        setActorFloat378(pod, 0.0f);
    } else {
        initBossVehicle(pod);
        vehicle2 = owner + 0x70;
        initMetgovVehicle(vehicle2);
        setObjField280(vehicle2, (s32) pod);
        setSlotPoolEntry(M2C_FIELD(owner, M2C_UNK **, 0x14), (s32) vehicle2, (s32) pod);
        storeMetgovPathPoint(pod, 0, 4058.0f, -662.0f, 500.0f);
        setActorFloat378(pod, 500.0f);
    }
    storeMetgovPathPoint(pod, 1, 3425.0f, -485.0f, 0.0f);
    storeMetgovPathPoint(pod, 2, 2308.0f, -262.0f, 0.0f);
    storeMetgovPathPoint(pod, 3, 1578.0f, -498.0f, 0.0f);
    storeMetgovPathPoint(pod, 4, -150.0f, 313.0f, 0.0f);
    storeMetgovPathPoint(pod, 5, -2541.0f, 313.0f, 0.0f);
    setVehicleSubObjectValue(pod, 75.0f);
    return 1;
}
