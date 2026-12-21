#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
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

void *allocAligned8(M2C_UNK);                       /* extern */
M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK, s32);     /* extern */
f32 randomUnitFloat();                                /* extern */
void *SystemHeap_Malloc(M2C_UNK);                       /* extern */
M2C_UNK allocInitSubObjectHdr(void *);                      /* extern */
M2C_UNK initParticleSlotBlock(void *);                      /* extern */
extern M2C_UNK D_8032B488;
extern M2C_UNK D_80346FD0;

/* Allocates (if obj is NULL) and initializes a 0x61C-byte object, then fills its 50-entry particle pool with 0x2C-byte particles of random speed clamped to 1.5..5.0. */ void *func_80312E24(u8 *obj) {
    f32 speed;
    s32 i;
    void *particle;
    u8 *slot;

    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0x61C)) != NULL)) {
        allocInitSubObjectHdr(obj);
        M2C_FIELD(obj, M2C_UNK **, 0x6C) = &D_80346FD0;
        initParticleSlotBlock(obj + 0x70);
        M2C_FIELD(obj, s32 *, 0x3F8) = 0;
        M2C_FIELD(obj, s8 *, 0x548) = 0;
        M2C_FIELD(obj, s8 *, 0x549) = 0;
        for (i = 0, slot = obj; i != 0x32; i += 1, slot += 4) {
            M2C_FIELD(slot, M2C_UNK **, 0x550) = NULL;
            M2C_FIELD(slot, M2C_UNK **, 0x550) = allocAligned8(0x2C);
            if (obj == (void *)-0x550) {
                debugPrintf(&D_8032B488, 0x2C, i);
            } else {
                M2C_FIELD(M2C_FIELD(slot, M2C_UNK **, 0x550), s32 *, 0x1C) = 0xFFFF;
                M2C_FIELD(M2C_FIELD(slot, M2C_UNK **, 0x550), f32 *, 0x24) = (f32) (randomUnitFloat() * 5.0f);
                particle = M2C_FIELD(slot, M2C_UNK **, 0x550);
                speed = M2C_FIELD(particle, f32 *, 0x24);
                if (speed < 1.5f) {
                    M2C_FIELD(particle, f32 *, 0x24) = 1.5f;
                } else if (speed > 5.0f) {
                    M2C_FIELD(particle, f32 *, 0x24) = 5.0f;
                }
            }
        }
    }
    return obj;
}

