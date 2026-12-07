extern void *SystemHeap_Malloc(s32);
extern s32 SystemHeap_RunBlockFunc8(void *, s32, s32, void *);
extern s32 func_8031F520(void *);
extern f32 D_80347908;
extern f32 D_8034790C;
extern void func_8028A440(void);

void *func_8031F81C(u8 *arg0) {
    f32 k;
    f32 one;
    s32 s16a;
    s32 s16b;
    s32 s16c;
    s32 s16d;
    void **v1;

    k = 255.0f;
    one = 1.0f;
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x1DC)) != NULL)) {
        func_8031F520(arg0);
        SystemHeap_RunBlockFunc8(arg0 + 0xEC, 0x14, 0xC, &func_8028A440);
        *(s16 *)(arg0 + 0) = 0x1D;
        *(s16 *)(arg0 + 0xD6) = 0x14;
        *(s16 *)(arg0 + 0xA6) = 1;
        *(s16 *)(arg0 + 0xB4) = 0x14; *(s16 *)(arg0 + 0x98) = 0x20; *(s16 *)(arg0 + 0x9A) = 0x20; *(s16 *)(arg0 + 0x9C) = 0x18D;
        *(void **)(arg0 + 0xDC) = arg0 + 0xEC;
        *(f32 *)(arg0 + 0xA0) = 0.0f;
        *(s16 *)(arg0 + 0xA4) = 0;
        v1 = *(void ***)(arg0 + 0xB0);
        ((void (*)(void *, s32, s32, s32))(*(s32 *)((s8 *)v1 + 0x54)))((void *)(*(s16 *)((s8 *)v1 + 0x50) + arg0), 0x40E00000, 0x14, 0x20);
        v1 = *(void ***)(arg0 + 0xB0);
        ((void (*)(void *, s32))(*(s32 *)((s8 *)v1 + 0x5C)))((void *)(*(s16 *)((s8 *)v1 + 0x58) + arg0), 0x40800000);
        v1 = *(void ***)(arg0 + 0xB0);
        *(s16 *)(arg0 + 0x76) = (s16) (0.125f * k);
        s16b = (s32) (0.0625f * k);
        *(s16 *)(arg0 + 0x78) = (s16) s16b;
        *(s16 *)(arg0 + 0x7A) = (s16) s16b;
        s16c = (s32) (D_80347908 * k);
        *(s16 *)(arg0 + 0x8A) = 1;
        *(s16 *)(arg0 + 0x7C) = (s16) s16c;
        *(s16 *)(arg0 + 0xE0) = (s16) (0.25f * k);
        s16d = (s32) (D_8034790C * k);
        *(s16 *)(arg0 + 0xE6) = (s16) s16c;
        *(s16 *)(arg0 + 0xE2) = (s16) s16d;
        *(s16 *)(arg0 + 0xE4) = (s16) s16d;
        *(s16 *)(arg0 + 0x7E) = (s16) (one * k);
        *(s16 *)(arg0 + 0x80) = (s16) (one * k);
        *(s16 *)(arg0 + 0x82) = (s16) (one * k);
        *(s16 *)(arg0 + 0x84) = (s16) (one * k);
        ((void (*)(void *, f32, s32, s32))(*(s32 *)((s8 *)v1 + 0x6C)))((void *)(*(s16 *)((s8 *)v1 + 0x68) + arg0), one, s16b, s16c);
    }
    return arg0;
}
