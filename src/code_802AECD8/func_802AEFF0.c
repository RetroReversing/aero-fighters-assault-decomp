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

s32 func_80317D90(s32);
s32 func_80318784(void *);

s32 func_802AEFF0(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    void *sp18;

    if (arg4 != 1) {
        if (arg4 != 2) {

        }
    } else {
        sp18 = arg0 + 0x365C;
        if (func_80318784(sp18) == 3) {
            if (M2C_FIELD(arg0, s32 *, 0x6EEC) != 0) {
                func_80317D90((s32)M2C_FIELD(arg0, s32 *, 0x6EEC));
            }
            if (M2C_FIELD(arg0, s32 *, 0x6EF0) != 0) {
                func_80317D90((s32)M2C_FIELD(arg0, s32 *, 0x6EF0));
            }
            if ((M2C_FIELD(arg0, s32 *, 0x6EF4) != 0) && (func_80317D90((s32)M2C_FIELD(arg0, s32 *, 0x6EF4)) != 0)) {

            }
        } else if (func_80318784(sp18) == 2) {
            if (M2C_FIELD(arg0, s32 *, 0x6EEC) != 0) {
                func_80317D90((s32)M2C_FIELD(arg0, s32 *, 0x6EEC));
            }
            if (M2C_FIELD(arg0, s32 *, 0x6EF0) != 0) {
                func_80317D90((s32)M2C_FIELD(arg0, s32 *, 0x6EF0));
            }
            if ((M2C_FIELD(arg0, s32 *, 0x6EF4) != 0) && (func_80317D90((s32)M2C_FIELD(arg0, s32 *, 0x6EF4)) != 0)) {

            }
        } else if (func_80318784(sp18) == 1) {
            if (M2C_FIELD(arg0, s32 *, 0x6EEC) != 0) {
                func_80317D90((s32)M2C_FIELD(arg0, s32 *, 0x6EEC));
            }
            if (M2C_FIELD(arg0, s32 *, 0x6EF0) != 0) {
                func_80317D90((s32)M2C_FIELD(arg0, s32 *, 0x6EF0));
            }
            if ((M2C_FIELD(arg0, s32 *, 0x6EF4) != 0) && (func_80317D90((s32)M2C_FIELD(arg0, s32 *, 0x6EF4)) != 0)) {

            }
        } else if (func_80318784(sp18) == 4) {
            if (M2C_FIELD(arg0, s32 *, 0x6EEC) != 0) {
                func_80317D90((s32)M2C_FIELD(arg0, s32 *, 0x6EEC));
            }
            if (M2C_FIELD(arg0, s32 *, 0x6EF0) != 0) {
                func_80317D90((s32)M2C_FIELD(arg0, s32 *, 0x6EF0));
            }
            if (M2C_FIELD(arg0, s32 *, 0x6EF4) != 0) {
                func_80317D90((s32)M2C_FIELD(arg0, s32 *, 0x6EF4));
            }
        }
    }
    return 1;
}

