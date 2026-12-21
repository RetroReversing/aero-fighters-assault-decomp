#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 allocPoolBlock(s32);
void func_8022B780(s32, s32, s32);
void math_mtx4Identity(float *);
extern s32 gEntityTable;
extern s32 gResourceDataBase;
extern s32 gResourceHandleTable;
extern s32 gResourceSlotInUse;
extern s32 gActiveEntityIds;
extern s32 gProcessedEntityIndices;
extern s16 gActiveEntityCount;
extern s32 gPoolConfig;

/* Allocates and clears the entity, resource and active-id pools sized by gPoolConfig, marks every entity and resource slot as free, and resets the active entity count. */ void func_8021BB84(void) {
    s32 entityOff;
    s32 resOff;
    s32 i;
    s32 idOff;

    gEntityTable = allocPoolBlock(M2C_FIELD(&gPoolConfig, u16 *, 0x26) * 0x24);
    gResourceDataBase = allocPoolBlock(M2C_FIELD(&gPoolConfig, u16 *, 0x2A) << 6);
    gResourceSlotInUse = allocPoolBlock(M2C_FIELD(&gPoolConfig, u16 *, 0x2A));
    gProcessedEntityIndices = allocPoolBlock(M2C_FIELD(&gPoolConfig, u16 *, 0x26) * 4);
    gActiveEntityIds = allocPoolBlock(M2C_FIELD(&gPoolConfig, u16 *, 0x26) * 2);
    gResourceHandleTable = allocPoolBlock(M2C_FIELD(&gPoolConfig, u16 *, 0x2A) * 4);
    func_8022B780(gEntityTable, 0, M2C_FIELD(&gPoolConfig, u16 *, 0x26) * 0x24);
    func_8022B780(gResourceDataBase, 0, M2C_FIELD(&gPoolConfig, u16 *, 0x2A) << 6);
    func_8022B780(gResourceSlotInUse, 0, M2C_FIELD(&gPoolConfig, u16 *, 0x2A));
    func_8022B780(gProcessedEntityIndices, 0, M2C_FIELD(&gPoolConfig, u16 *, 0x26) * 4);
    func_8022B780(gActiveEntityIds, 0, M2C_FIELD(&gPoolConfig, u16 *, 0x26) * 2);
    func_8022B780(gResourceHandleTable, 0, M2C_FIELD(&gPoolConfig, u16 *, 0x2A) * 4);
    i = 0;
    entityOff = 0;
    if ((s32) M2C_FIELD(&gPoolConfig, u16 *, 0x26) > 0) {
        do {
            *(u16 *)(gEntityTable + entityOff) = 0xFFFF;
            M2C_FIELD((gEntityTable + entityOff), s32 *, 4) = allocPoolBlock(M2C_FIELD(&gPoolConfig, u16 *, 0x28) * 2);
            func_8022B780(M2C_FIELD((gEntityTable + entityOff), s32 *, 4), 0, M2C_FIELD(&gPoolConfig, u16 *, 0x28) * 2);
            i += 1;
            entityOff += 0x24;
        } while (i < (s32) M2C_FIELD(&gPoolConfig, u16 *, 0x26));
        i = 0;
    }
    if ((s32) M2C_FIELD(&gPoolConfig, u16 *, 0x26) > 0) {
        idOff = 0;
        do {
            i += 1;
            *(u16 *)(gActiveEntityIds + idOff) = 0xFFFF;
            idOff += 2;
        } while (i < (s32) M2C_FIELD(&gPoolConfig, u16 *, 0x26));
        i = 0;
    }
    resOff = 0;
    if ((s32) M2C_FIELD(&gPoolConfig, u16 *, 0x2A) > 0) {
        do {
            * ( s8 * ) ( gResourceSlotInUse + i ) = 0 ;
            i += 1;
        } while (i < (s32) M2C_FIELD(&gPoolConfig, u16 *, 0x2A));
        i = 0;
    }
    if ((s32) M2C_FIELD(&gPoolConfig, u16 *, 0x2A) > 0) {
        do {
            math_mtx4Identity((float *)(gResourceDataBase + resOff));
            i += 1;
            resOff += 0x40;
        } while (i < (s32) M2C_FIELD(&gPoolConfig, u16 *, 0x2A));
    }
    gActiveEntityCount = 0;
}

