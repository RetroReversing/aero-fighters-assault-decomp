void *SystemHeap_Malloc(s32);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, s32 *);
s32 func_8031F520(void *);
extern f32 D_80347910;
extern s32 func_8028A440;

void *func_8031FB94(void *arg0) {
    void *sp20;
    f32 one;
    s32 v;
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x164)) != NULL)) {
        do { func_8031F520(arg0); } while (0);
        sp20 = (u8 *)arg0 + 0xEC;
        do { SystemHeap_RunBlockFunc8(sp20, 0xA, 0xC, &func_8028A440); } while (0);
        *(s16 *)((u8 *)arg0 + 0x0) = 2;
        *(s16 *)((u8 *)arg0 + 0xD6) = 0xA;
        *(s16 *)((u8 *)arg0 + 0xA6) = 1;
        *(s16 *)((u8 *)arg0 + 0xB4) = 0xA;
        *(s16 *)((u8 *)arg0 + 0x98) = 0x20;
        *(s16 *)((u8 *)arg0 + 0x9A) = 0x20;
        *(s16 *)((u8 *)arg0 + 0xA4) = 0;
        *(s16 *)((u8 *)arg0 + 0x9C) = 0x18D;
        *(void **)((u8 *)arg0 + 0xDC) = sp20;
        *(f32 *)((u8 *)arg0 + 0xA0) = 0.0f;
        one = 1.0f;
        ((void (*)(void *, f32, s32, s32))(*(s32 **)((u8 *)arg0 + 0xB0))[0x54 / 4])
            ((s8 *)arg0 + *(s16 *)((u8 *)*(s32 **)((u8 *)arg0 + 0xB0) + 0x50), one, 0xA, 0x20);
        *(s16 *)((u8 *)arg0 + 0x8A) = 1;
        v = (s32)(one * 255.0f);
        *(s16 *)((u8 *)arg0 + 0x76) = v;
        *(s16 *)((u8 *)arg0 + 0x78) = v;
        *(s16 *)((u8 *)arg0 + 0x7A) = v;
        *(s16 *)((u8 *)arg0 + 0x7C) = v;
        *(s16 *)((u8 *)arg0 + 0xE0) = v;
        *(s16 *)((u8 *)arg0 + 0xE2) = v;
        *(s16 *)((u8 *)arg0 + 0xE4) = v;
        *(s16 *)((u8 *)arg0 + 0xE6) = v;
        *(f32 *)((u8 *)arg0 + 0x64) = D_80347910;
        ((void (*)(void *, s32))(*(s32 **)((u8 *)arg0 + 0xB0))[0x6C / 4])
            ((s8 *)arg0 + *(s16 *)((u8 *)*(s32 **)((u8 *)arg0 + 0xB0) + 0x68), 0);
    }
    return arg0;
}
