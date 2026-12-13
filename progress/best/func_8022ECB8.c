f32 func_8022AA40(f32);
s32 func_80231C58();
s32 math_mtx4Identity();
extern void *gEntryPool;
extern f32 kBillDefaultLimit;
extern u16 gEntryPoolCount;

s32 func_8022ECB8(void) {
    s32 var_a3;
    char *var_v1;
    s32 ret = 0;

    char *old;
    var_a3 = 0;
    if ((s32) gEntryPoolCount > 0) {
        var_v1 = gEntryPool;
do {
        if (*(u8 *)(var_v1 + 1) == 0) {
            *(u8 *)(var_v1 + 0) = 2;
            *(u8 *)(var_v1 + 1) = 1;
            *(u8 *)(var_v1 + 3) = 1;
            *(u16 *)(var_v1 + 0xA) = 0xFFF;
            *(u16 *)(var_v1 + 8) = 0xFF;
            *(u8 *)(var_v1 + 0x27) = 0xFF;
            *(u8 *)(var_v1 + 0x26) = 0xFF;
            *(u8 *)(var_v1 + 0x25) = 0xFF;
            *(u8 *)(var_v1 + 0x24) = 0xFF;
            *(u8 *)(var_v1 + 4) = 0;
            *(s32 *)(var_v1 + 0x28) = 0;
            *(f32 *)(var_v1 + 0x1C) = 1.0f;
            *(f32 *)(var_v1 + 0x18) = 1.0f;
            *(f32 *)(var_v1 + 0x14) = 1.0f;
            *(f32 *)(var_v1 + 0xC) = func_8022AA40(5.0f);
            *(u8 *)(var_v1 + 5) = 0;
            *(u8 *)(var_v1 + 6) = 0;
            *(f32 *)(var_v1 + 0x10) = 0.0f;
            *(f32 *)(var_v1 + 0x20) = kBillDefaultLimit;
            *(u8 *)(var_v1 + 2) = 1;
            *(u16 *)(var_v1 + 0x2C) = 0;
            *(s32 *)(var_v1 + 0x74) = 0;
            *(s32 *)(var_v1 + 0x70) = 0;
            math_mtx4Identity(var_v1 + 0x30);
            ret = var_a3; goto done;
        }
        do { old = var_v1; } while (0);
        var_a3 += 1;
        var_v1 = old + 0x78;
        } while (var_a3 < (s32) gEntryPoolCount);
    }
    func_80231C58(var_a3, "BILL_NBILLS", &gEntryPoolCount);
    ret = 0xFFFF; goto done;
done:
    return ret;
}
