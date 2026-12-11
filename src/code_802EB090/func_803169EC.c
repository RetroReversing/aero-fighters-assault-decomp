#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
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

void *func_802AEDD4(s32, M2C_UNK);                  /* extern */
s32 func_803021B8(s32, s32, M2C_UNK, s32, s32);     /* extern */
M2C_UNK func_80302394(s32, s32);                    /* extern */
M2C_UNK func_80302558(s32, s32, M2C_UNK *);         /* extern */
M2C_UNK func_803025AC(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_803026EC(s32, s32, M2C_UNK);           /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK);                /* extern */
u8 func_803173BC(void *);                           /* extern */
u8 func_80317D90(void *);                           /* extern */
extern s32 D_8032AA74;
extern u8 D_8032B704;

void func_803169EC(s32 arg0, u8 arg1) {
    s32 sp74;
    void *sp70;
    M2C_UNK sp30[16];

    sp74 = D_8032AA74;
    sp70 = func_802AEDD4(sp74, 1);
    M2C_FIELD(M2C_FIELD(sp70, M2C_UNK **, 0x1A0), M2C_UNK (**)(void *, M2C_UNK *), 0x64)(
        M2C_FIELD(M2C_FIELD(sp70, M2C_UNK **, 0x1A0), s16 *, 0x60) + (u8 *)sp70, sp30);
    if ((func_80317D90(sp70) != 0) && (func_803173BC(sp70) == 0) && (D_8032B704 != arg1)) {
        if (arg1 != 0) {
            if (func_803021B8(sp74 + 0x8F4, arg0 + 0x1B8, 0x29, func_80305E10(0x12C, 0), 8) != 0) {
                func_803025AC(sp74 + 0x8F4, arg0 + 0x1B8, 0x3F4CCCCD);
                func_803026EC(sp74 + 0x8F4, arg0 + 0x1B8, 0);
            }
            func_80302558(sp74 + 0x8F4, arg0 + 0x1B8, sp30);
        } else {
            func_80302394(sp74 + 0x8F4, arg0 + 0x1B8);
        }
        D_8032B704 = arg1;
    }
}

