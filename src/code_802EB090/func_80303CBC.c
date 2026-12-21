#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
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

M2C_UNK SystemHeap_Free(void *);                      /* extern */
M2C_UNK func_80308654(void *, M2C_UNK);             /* extern */
M2C_UNK destroyActorObj(void *, M2C_UNK);             /* extern */
M2C_UNK func_8031DCE0(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_80345B80;

void func_80303CBC(u8 *arg0, s32 arg1) {
    void *temp_v0;

    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x14C0);
        M2C_FIELD(arg0, M2C_UNK **, 0x6C) = &D_80345B80;
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, f32), 0x54)(M2C_FIELD(temp_v0, s16 *, 0x50) + arg0 + 0x1410, 0.0f);
        func_8031DCE0(arg0 + 0x1410, 2);
        destroyActorObj(arg0 + 0x70, 2);
        func_80308654(arg0, 0);
        if (arg1 & 1) {
            SystemHeap_Free(arg0);
        }
    }
}

