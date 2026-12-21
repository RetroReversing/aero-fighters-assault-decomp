#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* identical to allocPoolObject (matched), with its names changed by decompdecomp */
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
void *allocAligned8();
void fault_assert();
void *SystemHeap_Malloc();
void allocInitSubObjectHdr();
void func_8028D20C();
extern u8 D_80325270[];
extern u8 D_80325278[];
extern u8 poolObjectVtableB[];
extern s32 gPoolBytesUsed;

/* Allocates a 0x2A8-byte object into *slot (from the pool, else the system heap), sets its vtable poolObjectVtableB and initialises its sub-object at +0x70, and counts the bytes in gPoolBytesUsed. */ void func_802A45B8(void **slot) {
    void *obj;

    *slot = NULL;
    *slot = allocAligned8(0x2A8);
    if (*slot == NULL) {
        fault_assert(D_80325270, D_80325278, 0x2E);
    }
    obj = *slot;
    if (obj != NULL && (obj != NULL || (obj = SystemHeap_Malloc(0x2A8)) != NULL)) {
        allocInitSubObjectHdr(obj);
        *(void **)((char *)obj + 0x6C) = poolObjectVtableB;
        func_8028D20C((char *)obj + 0x70);
    }
    gPoolBytesUsed += 0x2A8;
}

