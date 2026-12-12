#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 func_8022BA58(s32);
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

void func_8021BB84(void) {
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_v0;

    gEntityTable = func_8022BA58(M2C_FIELD(&gPoolConfig, u16 *, 0x26) * 0x24);
    gResourceDataBase = func_8022BA58(M2C_FIELD(&gPoolConfig, u16 *, 0x2A) << 6);
    gResourceSlotInUse = func_8022BA58(M2C_FIELD(&gPoolConfig, u16 *, 0x2A));
    gProcessedEntityIndices = func_8022BA58(M2C_FIELD(&gPoolConfig, u16 *, 0x26) * 4);
    gActiveEntityIds = func_8022BA58(M2C_FIELD(&gPoolConfig, u16 *, 0x26) * 2);
    gResourceHandleTable = func_8022BA58(M2C_FIELD(&gPoolConfig, u16 *, 0x2A) * 4);
    func_8022B780(gEntityTable, 0, M2C_FIELD(&gPoolConfig, u16 *, 0x26) * 0x24);
    func_8022B780(gResourceDataBase, 0, M2C_FIELD(&gPoolConfig, u16 *, 0x2A) << 6);
    func_8022B780(gResourceSlotInUse, 0, M2C_FIELD(&gPoolConfig, u16 *, 0x2A));
    func_8022B780(gProcessedEntityIndices, 0, M2C_FIELD(&gPoolConfig, u16 *, 0x26) * 4);
    func_8022B780(gActiveEntityIds, 0, M2C_FIELD(&gPoolConfig, u16 *, 0x26) * 2);
    func_8022B780(gResourceHandleTable, 0, M2C_FIELD(&gPoolConfig, u16 *, 0x2A) * 4);
    var_s1 = 0;
    var_s0 = 0;
    if ((s32) M2C_FIELD(&gPoolConfig, u16 *, 0x26) > 0) {
        do {
            *(u16 *)(gEntityTable + var_s0) = 0xFFFF;
            M2C_FIELD((gEntityTable + var_s0), s32 *, 4) = func_8022BA58(M2C_FIELD(&gPoolConfig, u16 *, 0x28) * 2);
            func_8022B780(M2C_FIELD((gEntityTable + var_s0), s32 *, 4), 0, M2C_FIELD(&gPoolConfig, u16 *, 0x28) * 2);
            var_s1 += 1;
            var_s0 += 0x24;
        } while (var_s1 < (s32) M2C_FIELD(&gPoolConfig, u16 *, 0x26));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(&gPoolConfig, u16 *, 0x26) > 0) {
        var_v0 = 0;
        do {
            var_s1 += 1;
            *(u16 *)(gActiveEntityIds + var_v0) = 0xFFFF;
            var_v0 += 2;
        } while (var_s1 < (s32) M2C_FIELD(&gPoolConfig, u16 *, 0x26));
        var_s1 = 0;
    }
    var_s0_2 = 0;
    if ((s32) M2C_FIELD(&gPoolConfig, u16 *, 0x2A) > 0) {
        do {
            * ( s8 * ) ( gResourceSlotInUse + var_s1 ) = 0 ;
            var_s1 += 1;
        } while (var_s1 < (s32) M2C_FIELD(&gPoolConfig, u16 *, 0x2A));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(&gPoolConfig, u16 *, 0x2A) > 0) {
        do {
            math_mtx4Identity((float *)(gResourceDataBase + var_s0_2));
            var_s1 += 1;
            var_s0_2 += 0x40;
        } while (var_s1 < (s32) M2C_FIELD(&gPoolConfig, u16 *, 0x2A));
    }
    gActiveEntityCount = 0;
}

