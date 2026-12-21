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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 initObjMtxBlock();
s32 *SystemHeap_Malloc();

/* Returns obj, allocating a 0x68-byte object if obj is NULL; inits the matrix block at +0x10, clears two s32 fields, and sets two s16 fields to -1. */ s32 *func_802F95A8(s32 *obj) {
    s32 i;
    char *zeroField;
    char *negField;

    if ((obj != NULL) || (obj = SystemHeap_Malloc(0x68), (obj != NULL))) {
        initObjMtxBlock((s8 *) obj + 0x10);
        i = 0;
        zeroField = (char *) obj;
        negField = (char *) obj;
        do {
            *(s32 *)zeroField = 0;
            i += 1;
            (*(s16 *)(negField + 8)) = -1;
            zeroField += 4;
            negField += 2;
        } while (i != 2);
    }
    return obj;
}

