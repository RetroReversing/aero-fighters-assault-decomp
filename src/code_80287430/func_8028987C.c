#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK copy_matrix(void *, M2C_UNK *);
M2C_UNK randomizeVehicleJitter(void *, M2C_UNK);
M2C_UNK rescaleTimingPair(void *, M2C_UNK);
void math_mtx4Identity(f32 *);
extern s32 gSlotBase;

/* Sets up a vehicle's parts: builds a transform from pos, positions the five part objects and the sub-object, then randomizes the jitter. */ void func_8028987C(s8 *vehicle, void *pos) {
  s8 * vehicleBase;
    f32 __repair_pin_0 = 0.25f;
    M2C_UNK mtx[15];
    s32 i;
    s8 *partPos;
s8 *__repair_phase_var_s1;
    s8 *part;
  vehicleBase = vehicle;

    M2C_FIELD(vehicleBase, s32 *, 0x1894) = (s32) gSlotBase;
    M2C_FIELD(vehicleBase, f32 *, 0x1888) = 0.0f;
    math_mtx4Identity((f32 *)mtx);
    *(f32 *)&mtx[12] = M2C_FIELD(pos, f32 *, 0x30);
    *(f32 *)&mtx[13] = M2C_FIELD(pos, f32 *, 0x34);
    *(f32 *)&mtx[14] = M2C_FIELD(pos, f32 *, 0x38);
    M2C_FIELD((M2C_FIELD(vehicleBase, void **, 0xB0)), M2C_UNK (**)(void *, f32), 0x1C)(M2C_FIELD((M2C_FIELD(vehicleBase, void **, 0xB0)), s16 *, 0x18) + vehicleBase, 0.0f);
    copy_matrix(vehicleBase + 4, mtx);
    M2C_FIELD(vehicleBase, s8 *, 0xAC) = 1;
    i = 0;
    part = vehicleBase;
    partPos = vehicleBase;
    do {
        f32 temp;
        f32 temp2;
        M2C_FIELD((M2C_FIELD(part, void **, 0xE48)), M2C_UNK (**)(void *, f32), 0x1C)(M2C_FIELD((M2C_FIELD(part, void **, 0xE48)), s16 *, 0x18) + part + 0xD98, (__repair_pin_0 = 0.25f) + ((f32) i * 0.125f));
        temp2 = *(f32 *)&mtx[13];
        temp = *(f32 *)&mtx[14];
        __repair_pin_0 = temp;
        i += 1;
        part += 0x1DC;
        partPos += 0xC;
        M2C_FIELD(partPos, f32 *, 0x1804) = *(f32 *)&mtx[12];
        M2C_FIELD(partPos, f32 *, 0x1808) = temp2;
        M2C_FIELD(partPos, f32 *, 0x180C) = __repair_pin_0;
    } while (i < 5);
    M2C_FIELD((M2C_FIELD(vehicleBase, void **, 0xD58)), M2C_UNK (**)(void *, f32), 0x1C)(M2C_FIELD((M2C_FIELD(vehicleBase, void **, 0xD58)), s16 *, 0x18) + vehicleBase + 0xCA8, 0.0f);
    copy_matrix(vehicleBase + 0xCAC, mtx);
    M2C_FIELD(vehicleBase, s8 *, 0xD54) = 1;
    i = 0;
    __repair_phase_var_s1 = vehicleBase;
    do {
        M2C_FIELD((M2C_FIELD(__repair_phase_var_s1, void **, 0x1A0)), M2C_UNK (**)(void *, f32), 0x1C)(M2C_FIELD((M2C_FIELD(__repair_phase_var_s1, void **, 0x1A0)), s16 *, 0x18) + __repair_phase_var_s1 + 0xF0, (f32) i * (f32)2);
        i += 1;
        __repair_phase_var_s1 += 0x258;
    } while (i != 5);
    M2C_FIELD((M2C_FIELD(vehicleBase, void **, 0x1794)), M2C_UNK (**)(void *, f32), 0x1C)(M2C_FIELD((M2C_FIELD(vehicleBase, void **, 0x1794)), s16 *, 0x18) + vehicleBase + 0x16E4, 0.0f);
    rescaleTimingPair(vehicleBase + 0x16E4, 0x40500000);
    M2C_FIELD((M2C_FIELD(vehicleBase, void **, 0x1794)), M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x24)(M2C_FIELD((M2C_FIELD(vehicleBase, void **, 0x1794)), s16 *, 0x20) + vehicleBase + 0x16E4, 3, 0x40400000);
    randomizeVehicleJitter(vehicleBase, 0x41F00000);
}

