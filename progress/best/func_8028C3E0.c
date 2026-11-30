void func_802D0154(s32, s32, s32, void *); /* extern */
void math_mtx4Identity(s32, void *);       /* extern */

void func_8028C3E0(void *arg0) {
    s32 sp1C;
    s32 temp_a0;
    u8 *base;
    void *temp_v0;

    temp_a0 = (s32)((u8 *)arg0 + 0x18);
    sp1C = temp_a0;
    math_mtx4Identity(temp_a0, arg0);
    base = (u8 *)arg0;
    temp_v0 = base + (*(u8 *)(base + 0x228) * 0x14);
    *(f32 *)(base + 0x48) = *(f32 *)((u8 *)temp_v0 + 0x1D4);
    *(f32 *)(base + 0x4C) = *(f32 *)((u8 *)temp_v0 + 0x1D8);
    *(f32 *)(base + 0x50) = *(f32 *)((u8 *)temp_v0 + 0x1DC);
    func_802D0154(temp_a0, *(s32 *)((u8 *)temp_v0 + 0x1E0), 0x7A, arg0);
    func_802D0154(temp_a0, *(s32 *)(base + (*(u8 *)(base + 0x228) * 0x14) + 0x1E4), 0x78, arg0);
}
