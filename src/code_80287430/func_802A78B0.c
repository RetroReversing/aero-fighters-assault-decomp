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

M2C_UNK mtxTranslateBy(M2C_UNK *, s32, s32, s32);    /* extern */
M2C_UNK buildFacingMatrix(void *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8031762C(void *, void *, void *);      /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */

/* Per-frame: rebuilds the facing matrix of each sub-object toward its target, or reads its transform when it is not in mode 0xD. */ void func_802A78B0(u8 *obj) {
    
    
    
    
    void *xformObj;
    void *xformObj2;
    u8 *xformObj3;
    u8 *__fence_temp_v1;

    if (M2C_FIELD(obj, s32 *, 0x65B4) == 0xD) {
      char targetXform[0x30];
      u8 selfMtx[0x40];
        math_mtx4Identity(selfMtx);
        mtxTranslateBy(selfMtx, M2C_FIELD(obj, s32 *, 0x4E2C), M2C_FIELD(obj, s32 *, 0x4E30), M2C_FIELD(obj, s32 *, 0x4E34));
        xformObj = M2C_FIELD(obj, M2C_UNK **, 0x4FDC);
        M2C_FIELD(xformObj, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(xformObj, s16 *, 0x60) + obj + 0x4E3C, targetXform);
        buildFacingMatrix(obj + 0x65B8, targetXform, selfMtx);
    }
    if (M2C_FIELD(obj, s32 *, 0x4E18) == 0xD) {
      u8 targetXform2[0x44];
      u8 selfMtx2[0x40];
        math_mtx4Identity(selfMtx2);
        mtxTranslateBy(selfMtx2, M2C_FIELD(obj, s32 *, 0x4E20), M2C_FIELD(obj, s32 *, 0x4E24), M2C_FIELD(obj, s32 *, 0x4E28));
        xformObj3 = M2C_FIELD(obj, M2C_UNK **, 0x4E1C);
        {  do { __fence_temp_v1 = xformObj3; } while (0); xformObj2 = M2C_FIELD(__fence_temp_v1, M2C_UNK **, 0x1A0); }
        M2C_FIELD(xformObj2, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(xformObj2, s16 *, 0x60) + xformObj3, targetXform2);
        buildFacingMatrix(obj + 0x4DD4, targetXform2, selfMtx2);
    }
    if (M2C_FIELD(obj, s32 *, 0x4E18) != 0xD) {
        func_8031762C(M2C_FIELD(obj, M2C_UNK **, 0x4E1C), obj + 0x4DD4, obj + 0x4E18);
    }
}

