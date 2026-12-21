#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* cand4: cand3 with D_8032B704 != arg1 */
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

void *getObjectSlot(s32, M2C_UNK);                  /* extern */
s32 startSoundEmitter(s32, s32, M2C_UNK, s32, s32);     /* extern */
M2C_UNK stopEmitterSlot(s32, s32);                    /* extern */
M2C_UNK updateEmitterMtx(s32, s32, M2C_UNK *);         /* extern */
M2C_UNK setEmitterPitch(s32, s32, M2C_UNK);           /* extern */
M2C_UNK setVehicleSlotFlag(s32, s32, M2C_UNK);           /* extern */
s32 sumVarArgs(M2C_UNK, M2C_UNK);                /* extern */
u8 func_803173BC(void *);                           /* extern */
u8 getVehicleActive(void *);                           /* extern */
extern s32 gSlotBase;
extern u8 D_8032B704;

/* Starts or stops this object's looping sound emitter when its active state changes (only if the object is visible and not in the tracked state), remembering the last state in D_8032B704. */ void func_803169EC(s32 obj, u8 active) {
    s32 slotBase;
    void *slotObj;
    M2C_UNK mtx[16];

    slotBase = gSlotBase;
    slotObj = getObjectSlot(slotBase, 1);
    M2C_FIELD(M2C_FIELD(slotObj, M2C_UNK **, 0x1A0), M2C_UNK (**)(void *, M2C_UNK *), 0x64)(
        M2C_FIELD(M2C_FIELD(slotObj, M2C_UNK **, 0x1A0), s16 *, 0x60) + (u8 *)slotObj, mtx);
    if ((getVehicleActive(slotObj) != 0) && (func_803173BC(slotObj) == 0) && (D_8032B704 != active)) {
        if (active != 0) {
            if (startSoundEmitter(slotBase + 0x8F4, obj + 0x1B8, 0x29, sumVarArgs(0x12C, 0), 8) != 0) {
                setEmitterPitch(slotBase + 0x8F4, obj + 0x1B8, 0x3F4CCCCD);
                setVehicleSlotFlag(slotBase + 0x8F4, obj + 0x1B8, 0);
            }
            updateEmitterMtx(slotBase + 0x8F4, obj + 0x1B8, mtx);
        } else {
            stopEmitterSlot(slotBase + 0x8F4, obj + 0x1B8);
        }
        D_8032B704 = active;
    }
}

