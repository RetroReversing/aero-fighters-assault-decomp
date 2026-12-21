extern s32 D_803246D4;
extern f32 D_803406E8;
void copy_matrix(void *, void *);
void rescaleTimingPair(void *, f32);

void func_8029E704(u8 *arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6) {
    u8 *sp20;
    s32 i;
    u8 *p1;
    u8 *p2;
    void *tmp;
    void *tmp2;
    f32 k;
    

    copy_matrix(arg0 + 0x80, arg1);
    *(f32 *)(arg0 + 0x100) = arg2;
    *(f32 *)(arg0 + 0x54) = arg3;
    *(f32 *)(arg0 + 0x50) = arg4;
    *(f32 *)(arg0 + 0x58) = arg5;
    *(s32 *)(arg0 + 0x4C) = arg6;
    *(f32 *)(arg0 + 0x2FC) = 1.0f;
    *(f32 *)(arg0 + 0x300) = 1.0f;
    *(f32 *)(arg0 + 0x304) = 1.0f;
    *(f32 *)(arg0 + 0x5C) = 0.0f;
    *(f32 *)(arg0 + 0x2F0) = 0.5f;
    *(f32 *)(arg0 + 0x2F4) = D_803406E8;
    *(f32 *)(arg0 + 0x2F8) = 1.5f;
    *(f32 *)(arg0 + 0x314) = 300.0f;
    *(f32 *)(arg0 + 0x318) = 225.0f;
    *(f32 *)(arg0 + 0x31C) = 150.0f;
    i = 0;
    p1 = arg0;
    p2 = arg0;
    do {
        *(s8 *)(p1 + 0x2EC) = 0;
        i++;
        *(f32 *)(p2 + 0x308) = 0.0f;
        p1++;
        p2 += 4;
    } while (i != 3);
    tmp = *(void **)(arg0 + 0x1B4);
    *(f32 *)(arg0 + 0x58) = *(f32 *)(arg0 + 0x304) + *(f32 *)(arg0 + 0x2F8);
    ((void (*)(u8 *))(*(s32 **)((u8 *)tmp + 0x1C)))(arg0 + *(s16 *)((u8 *)tmp + 0x18) + 0x104);
    tmp2 = *(void **)(arg0 + 0x2A4);
    ((void (*)(u8 *, f32))(*(s32 **)((u8 *)tmp2 + 0x1C)))(arg0 + *(s16 *)((u8 *)tmp2 + 0x18) + 0x1F4, 0.0f);
    tmp2 = *(void **)(arg0 + 0x2A4);
    ((void (*)(u8 *, s32, f32))(*(s32 **)((u8 *)tmp2 + 0x24)))(arg0 + *(s16 *)((u8 *)tmp2 + 0x20) + 0x1F4, 3, 1.0f);
    sp20 = arg0 + 0x1F4;
    rescaleTimingPair(sp20, 5.0f);
    copy_matrix(arg0 + 0x1F8, arg1);
    sp20[0xAC] = 1;
    copy_matrix(arg0 + 0x108, arg1);
    *(s8 *)(arg0 + 0x1B0) = 1;
    *(s16 *)(arg0 + 0x18E) = 1;
    k = 255.0f;
    i = (s32)(k * 1.0f);
    *(s16 *)(arg0 + 0x17A) = i;
    *(s16 *)(arg0 + 0x17C) = i;
    *(s16 *)(arg0 + 0x17E) = i;
    *(s16 *)(arg0 + 0x180) = i;
    D_803246D4 = 0;
}
