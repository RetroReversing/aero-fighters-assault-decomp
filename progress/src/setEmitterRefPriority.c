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

s32 setEmitterPriority();
s32 isEmitterRefValid(s32 slotTable);

/* Sets the priority of the sound emitter named by emitterRef, if the reference is still valid. */
void setEmitterRefPriority(s32 slotTable, void *emitterRef, f32 priority) {
    if (isEmitterRefValid(slotTable) != 0) {
        setEmitterPriority(M2C_FIELD(emitterRef, u8 *, 4), (s32) priority);
    }
}
