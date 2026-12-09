extern void *func_802C676C(s32);
extern void func_802D3CB0(void *);
extern void func_803172C4(void *);
extern s32 D_80346EA0;
extern void *SystemHeap_Malloc(s32);

void *func_80311A44(u8 *arg0) {
    s32 i;
    u8 *var_a2;
    u8 *p;

    var_a2 = arg0;
    if ((arg0 != NULL) || ((var_a2 = SystemHeap_Malloc(0x380)) != NULL)) {
        func_803172C4(var_a2);
        *(s32 *)(var_a2 + 0x1A0) = (s32)&D_80346EA0;
        func_802D3CB0(var_a2 + 0x1A4);
        p = var_a2;
        i = 0;
        do {
            i++;
            *(s32 *)(p + 0x290) = 0xFFFF;
            *(f32 *)(p + 0x2AC) = 0.0f;
            *(f32 *)(p + 0x2C8) = 0.0f;
            p += 4;
        } while (i < 7);
        *(s32 *)(var_a2 + 0x304) = 0xFFFF;
        *(s32 *)(var_a2 + 0x308) = 0xFFFF;
        *(s32 *)(var_a2 + 0x30C) = 0xFFFF;
        p = var_a2 + 0xC;
        i = 3;
        while (1) {
            if (i != 0x1B) {
                *(s32 *)(p + 0x304) = 0xFFFF;
                *(s32 *)(p + 0x308) = 0xFFFF;
                *(s32 *)(p + 0x30C) = 0xFFFF;
                *(s32 *)(p + 0x310) = 0xFFFF;
                p += 0x10;
                i += 4;
            } else {
                break;
            }
        }
        *(s32 *)(var_a2 + 0x280) = 0xFFFF;
    }
    return var_a2;
}
