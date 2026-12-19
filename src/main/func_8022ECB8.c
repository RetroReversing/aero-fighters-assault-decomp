#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x46];
    u16 numBills;
} PoolConfig;

f32 func_8022AA40(f32);
s32 func_80231C58();
s32 math_mtx4Identity();
extern void *gEntryPool;
extern f32 kBillDefaultLimit;
extern PoolConfig gPoolConfig;

s32 func_8022ECB8(void) {
    s32 i;
    char *p;
    for (i = 0; i < (s32) gPoolConfig.numBills; i++) {
        p = (char *) gEntryPool + i * 0x78;
        if (*(u8 *)(p + 1) == 0) {
            *(u8 *)(p + 0) = 2;
            *(u8 *)(p + 1) = 1;
            *(u8 *)(p + 3) = 1;
            *(u16 *)(p + 0xA) = 0xFFF;
            *(u16 *)(p + 8) = 0xFF;
            *(u8 *)(p + 0x27) = 0xFF;
            *(u8 *)(p + 0x26) = 0xFF;
            *(u8 *)(p + 0x25) = 0xFF;
            *(u8 *)(p + 0x24) = 0xFF;
            *(u8 *)(p + 4) = 0;
            *(s32 *)(p + 0x28) = 0;
            *(f32 *)(p + 0x1C) = 1.0f;
            *(f32 *)(p + 0x18) = 1.0f;
            *(f32 *)(p + 0x14) = 1.0f;
            *(f32 *)(p + 0xC) = func_8022AA40(5.0f);
            *(u8 *)(p + 5) = 0;
            *(u8 *)(p + 6) = 0;
            *(f32 *)(p + 0x10) = 0.0f;
            *(f32 *)(p + 0x20) = kBillDefaultLimit;
            *(u8 *)(p + 2) = 1;
            *(u16 *)(p + 0x2C) = 0;
            *(s32 *)(p + 0x74) = 0;
            *(s32 *)(p + 0x70) = 0;
            math_mtx4Identity(p + 0x30);
            return i;
        }
    }
    func_80231C58(i, "BILL_NBILLS", &gPoolConfig.numBills);
    return 0xFFFF;
}

