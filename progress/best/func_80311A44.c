extern void *func_802C676C(s32);
extern void func_802D3CB0(void *);
extern void func_803172C4(void *);
extern s32 D_80346EA0;
extern void *SystemHeap_Malloc(s32);

void *func_80311A44(u8 *arg0) {
    s32 i;
    u8 *p;
    u8 *p2;

    
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x380)) != NULL)) {
        func_803172C4(arg0);
        *(s32 *)(arg0 + 0x1A0) = (s32)&D_80346EA0;
        func_802D3CB0(arg0 + 0x1A4);
        p = arg0;
        i = 0;
        do {
            i++;
            *(s32 *)(p + 0x290) = 0xFFFF;
            *(f32 *)(p + 0x2AC) = 0.0f;
            *(f32 *)(p + 0x2C8) = 0.0f;
            p += 4;
        } while (i < 7);
        *(s32 *)(arg0 + 0x304) = 0xFFFF;
        *(s32 *)(arg0 + 0x308) = 0xFFFF;
        *(s32 *)(arg0 + 0x30C) = 0xFFFF;
        i = 3;
        p2 = arg0 + 0xC;
        while (1) {
            if (i != 0x1B) {
                *(s32 *)(p2 + 0x304) = 0xFFFF;
                *(s32 *)(p2 + 0x308) = 0xFFFF;
                *(s32 *)(p2 + 0x30C) = 0xFFFF;
                *(s32 *)(p2 + 0x310) = 0xFFFF;
                p2 += 0x10;
                i += 4;
            } else {
                break;
            }
        }
        *(s32 *)(arg0 + 0x280) = 0xFFFF;
    }
    return arg0;
}
