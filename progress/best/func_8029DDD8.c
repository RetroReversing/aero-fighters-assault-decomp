extern s32 D_8032AA74;
extern u8 D_8032AA80;
extern s32 D_80348B50;
s32 copy_matrix(s32);
s32 func_80224CA8(s32);
s32 func_80302AB0(s32);
s32 func_803023CC(s32);
s32 func_802CFE58(s32, s32, s32, s32, s32);
s32 func_80309B08(s32, s32, s32);

s32 func_8029DDD8(u8 *arg0) {
    s32 sp34;
    s32 temp_a0;

    sp34 = D_8032AA74;
    copy_matrix((s32)(arg0 + 0x74));
    *(s8 *)(arg0 + 0xB5) = 0;
    *(s8 *)(arg0 + 0xB7) = 0;
    *(f32 *)(arg0 + 0x1C) = 0.0f;
    func_80224CA8(6);
    temp_a0 = sp34 + 0x8F4;
    func_80302AB0(temp_a0);
    func_803023CC(temp_a0);
    func_802CFE58(2, 0, 1, 0, 1);
    if (*(u8 *)(arg0 + 0xB4) == 2) {
        *(u8 *)(arg0 + 0xB6) = *(u8 *)((s8 *)&D_80348B50 + 0x48);
        if (D_8032AA80 == 1) {
            int temp;
            temp = *(u8 *)((s8 *)&D_80348B50 + 0x66);
            temp += 1;
            temp_a0 = temp;
            *(u8 *)((s8 *)&D_80348B50 + 0x66) = temp_a0;
            if (((*(u8 *)((s8 *)&D_80348B50 + 0x66)) & 0xFF) >= 4) {
                temp_a0 = (temp_a0 - 1) & 0xFF;
                *(u8 *)((s8 *)&D_80348B50 + 0x66) = temp_a0;
            }
            if ((temp_a0 & 0xFF) == 3) {
                *(u8 *)((s8 *)&D_80348B50 + 0x5C) = *(u8 *)((s8 *)&D_80348B50 + 0x5C) | 0x10;
            }
        }
    }
    func_80309B08(0, 0, 0);
    return 1;
}
