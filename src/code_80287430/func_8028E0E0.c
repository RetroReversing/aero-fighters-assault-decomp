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

M2C_UNK setChanRecordState(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setChanEnvId(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK uvDobjSetFlags(s32, M2C_UNK);                /* extern */
M2C_UNK uvDobjFreeId(s32);                         /* extern */

/* Turns a part on or off: on sets audio channel 0's state and env id and marks the part's entity active; off clears the entity flags and frees its entity id. */
void func_8028E0E0(void *part, M2C_UNK arg1, s32 active) {
char *__repair_addr;

int *__repair_home2 = &active;

    s32 entityId;
    int activeFlag;

    activeFlag = *__repair_home2;
    if (activeFlag & 0xFF) {
        M2C_FIELD(part, s8 *, 0xC4) = 1;
        setChanRecordState(0, 1);
__repair_addr = (char *)(M2C_FIELD(part, void **, 0));

        M2C_FIELD(__repair_addr, s32 *, 0x7168) = 9;
        setChanEnvId(0, 9);
        uvDobjSetFlags(M2C_FIELD(part, s32 *, 0xC8), 2);
        M2C_FIELD(part, s8 *, 0x129) = 0;
        return;
    }
    M2C_FIELD(part, s8 *, 0xC4) = 0;
    uvDobjSetFlags(M2C_FIELD(part, s32 *, 0xC8), 0);
    entityId = M2C_FIELD(part, s32 *, 0xC8);
    if (entityId != 0xFFFF) {
        uvDobjFreeId(entityId);
    }
    M2C_FIELD(part, s8 *, 0x129) = 1;
}
