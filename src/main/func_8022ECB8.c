#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x46];
    u16 numBills;
} PoolConfig;

f32 func_8022AA40(f32);
s32 uvSysPropsCheckCapacity();
s32 math_mtx4Identity();
extern void *gEntryPool;
extern f32 kBillDefaultLimit;
extern PoolConfig gPoolConfig;

/* Finds the first free bill slot in gEntryPool, initialises it to defaults and returns its index; returns 0xFFFF and reports an error when the pool is full. */ s32 func_8022ECB8(void) {
    s32 index;
    char *bill;
    for (index = 0; index < (s32) gPoolConfig.numBills; index++) {
        bill = (char *) gEntryPool + index * 0x78;
        if (*(u8 *)(bill + 1) == 0) {
            *(u8 *)(bill + 0) = 2;
            *(u8 *)(bill + 1) = 1;
            *(u8 *)(bill + 3) = 1;
            *(u16 *)(bill + 0xA) = 0xFFF;
            *(u16 *)(bill + 8) = 0xFF;
            *(u8 *)(bill + 0x27) = 0xFF;
            *(u8 *)(bill + 0x26) = 0xFF;
            *(u8 *)(bill + 0x25) = 0xFF;
            *(u8 *)(bill + 0x24) = 0xFF;
            *(u8 *)(bill + 4) = 0;
            *(s32 *)(bill + 0x28) = 0;
            *(f32 *)(bill + 0x1C) = 1.0f;
            *(f32 *)(bill + 0x18) = 1.0f;
            *(f32 *)(bill + 0x14) = 1.0f;
            *(f32 *)(bill + 0xC) = func_8022AA40(5.0f);
            *(u8 *)(bill + 5) = 0;
            *(u8 *)(bill + 6) = 0;
            *(f32 *)(bill + 0x10) = 0.0f;
            *(f32 *)(bill + 0x20) = kBillDefaultLimit;
            *(u8 *)(bill + 2) = 1;
            *(u16 *)(bill + 0x2C) = 0;
            *(s32 *)(bill + 0x74) = 0;
            *(s32 *)(bill + 0x70) = 0;
            math_mtx4Identity(bill + 0x30);
            return index;
        }
    }
    uvSysPropsCheckCapacity(index, "BILL_NBILLS", &gPoolConfig.numBills);
    return 0xFFFF;
}

