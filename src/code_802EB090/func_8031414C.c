#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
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

M2C_UNK mtxSetFromPosAngles(f32, f32, s32, f32, f32, f32, s32); /* extern */
M2C_UNK math_mtx4Identity(s32);                     /* extern */
extern f32 gDegToRadTable[];

struct __table_550_M2C_UNK_p { char pad[0x550]; M2C_UNK * a[1]; };
/* When the bank is in mode 6, builds mtx from the selected entry's position and angles (angles converted from degrees); otherwise sets mtx to identity. */ void func_8031414C(u8 *bank, s32 mtx) {
    s32 index;
    s32 clampedIndex;
    void *entry;

    if (M2C_FIELD(bank, s32 *, 0x3F8) == 6) {
        index = M2C_FIELD(bank, s16 *, 0x3FC);
        if (index < 0) clampedIndex = index = 0; else clampedIndex = index;
        entry = ((struct __table_550_M2C_UNK_p *)(bank))->a[clampedIndex];
        mtxSetFromPosAngles(M2C_FIELD(entry, f32 *, 0), M2C_FIELD(entry, f32 *, 4), M2C_FIELD(entry, s32 *, 8), M2C_FIELD(entry, f32 *, 0xC) * gDegToRadTable[0], M2C_FIELD(entry, f32 *, 0x10) * gDegToRadTable[0], M2C_FIELD(entry, f32 *, 0x14) * gDegToRadTable[0], mtx);
        return;
    }
    math_mtx4Identity(mtx);
}

