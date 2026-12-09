void *SystemHeap_Malloc(s32);
extern s32 D_80347650;
extern f32 D_803476A0;

void *func_8031A4DC(void *arg0) {
    f32 one;
    f32 zero;
    f32 c;
    s32 v;
    s32 w;
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0xB4)) != NULL)) {
        *(s32 **)((u8 *)arg0 + 0xB0) = &D_80347650;
        if (arg0 == (void *)-0x44) {
            SystemHeap_Malloc(0xC);
        }
        if (arg0 == (void *)-0x50) {
            SystemHeap_Malloc(0xC);
        }
        *(s16 *)((u8 *)arg0 + 0x68) = -2;
        *(s16 *)((u8 *)arg0 + 0x88) = 1;
        *(s8 *)((u8 *)arg0 + 0xAC) = 0;
        *(s16 *)((u8 *)arg0 + 0x86) = 0;
        *(s16 *)((u8 *)arg0 + 0x70) = 0x14;
        *(s8 *)((u8 *)arg0 + 0x74) = 0;
        *(s16 *)((u8 *)arg0 + 0x8A) = 0;
        one = 1.0f;
        zero = 0.0f;
        c = D_803476A0;
        *(f32 *)((u8 *)arg0 + 0x4C) = one;
        *(f32 *)((u8 *)arg0 + 0x48) = one;
        *(f32 *)((u8 *)arg0 + 0x44) = one;
        *(f32 *)((u8 *)arg0 + 0x60) = c;
        *(f32 *)((u8 *)arg0 + 0x64) = c;
        *(f32 *)((u8 *)arg0 + 0x5C) = zero;
        *(f32 *)((u8 *)arg0 + 0xA8) = zero;
        *(f32 *)((u8 *)arg0 + 0x94) = zero;
        *(f32 *)((u8 *)arg0 + 0x90) = zero;
        *(f32 *)((u8 *)arg0 + 0x50) = zero;
        *(f32 *)((u8 *)arg0 + 0x54) = zero;
        *(f32 *)((u8 *)arg0 + 0x58) = zero;
        *(f32 *)((u8 *)arg0 + 0x6C) = 2000.0f;
        v = (s32)(one * 255.0f);
        w = (s32)(zero * 255.0f);
        *(s16 *)((u8 *)arg0 + 0x76) = v;
        *(s16 *)((u8 *)arg0 + 0x78) = v;
        *(s16 *)((u8 *)arg0 + 0x7A) = v;
        *(s16 *)((u8 *)arg0 + 0x7C) = v;
        *(s16 *)((u8 *)arg0 + 0x84) = v;
        *(s16 *)((u8 *)arg0 + 0x7E) = w;
        *(s16 *)((u8 *)arg0 + 0x80) = w;
        *(s16 *)((u8 *)arg0 + 0x82) = w;
    }
    return arg0;
}
