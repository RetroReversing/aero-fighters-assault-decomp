/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

s32 applyEntityProps();

/* For stage 0x28 or 0x29, clears the type-3 resource entries that stage uses; each id is passed to applyEntityProps with flag 0. */ void releaseStageResources(s32 state, s32 stageId) {
    if (stageId == 0x28) {
        applyEntityProps(state, 3, 9, 0);
        applyEntityProps(state, 3, 0xA, 0);
        applyEntityProps(state, 3, 0xB, 0);
        applyEntityProps(state, 3, 0xC, 0);
        applyEntityProps(state, 3, 0xD, 0);
        applyEntityProps(state, 3, 0xE, 0);
        applyEntityProps(state, 3, 0xF, 0);
        applyEntityProps(state, 3, 0x10, 0);
        applyEntityProps(state, 3, 1, 0);
        applyEntityProps(state, 3, 2, 0);
        applyEntityProps(state, 3, 3, 0);
        applyEntityProps(state, 3, 4, 0);
        applyEntityProps(state, 3, 5, 0);
        applyEntityProps(state, 3, 6, 0);
        applyEntityProps(state, 3, 7, 0);
        applyEntityProps(state, 3, 8, 0);
        applyEntityProps(state, 3, 0x13, 0);
        applyEntityProps(state, 3, 0x16, 0);
        applyEntityProps(state, 3, 0x1A, 0);
        applyEntityProps(state, 3, 0x1E, 0);
        applyEntityProps(state, 3, 0x17, 0);
        applyEntityProps(state, 3, 0x1B, 0);
        applyEntityProps(state, 3, 0x1F, 0);
        return;
    }
    if (stageId == 0x29) {
        applyEntityProps(state, 3, 9, 0);
        applyEntityProps(state, 3, 0xA, 0);
        applyEntityProps(state, 3, 0xB, 0);
        applyEntityProps(state, 3, 0xC, 0);
        applyEntityProps(state, 3, 0xD, 0);
        applyEntityProps(state, 3, 0xE, 0);
        applyEntityProps(state, 3, 0xF, 0);
        applyEntityProps(state, 3, 0x10, 0);
        applyEntityProps(state, 3, 1, 0);
        applyEntityProps(state, 3, 2, 0);
        applyEntityProps(state, 3, 3, 0);
        applyEntityProps(state, 3, 4, 0);
        applyEntityProps(state, 3, 5, 0);
        applyEntityProps(state, 3, 6, 0);
        applyEntityProps(state, 3, 7, 0);
        applyEntityProps(state, 3, 8, 0);
        applyEntityProps(state, 3, 0x15, 0);
        applyEntityProps(state, 3, 0x18, 0);
        applyEntityProps(state, 3, 0x1C, 0);
        applyEntityProps(state, 3, 0x19, 0);
        applyEntityProps(state, 3, 0x1D, 0);
    }
}
