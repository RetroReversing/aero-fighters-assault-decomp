void func_802AFEF0(void *, void *, f32, f32, f32);
void func_802AFFF8(void *, f32);
extern f32 D_80345C50[];

void func_803039A0(u8 *arg0, f32 arg1) {
    s32 pad[1];
    f32 sp68[3];
    s32 sp38[13];
    void *temp_a0;
    void *temp_v0;

    if (*(s16 *)((s8 *)arg0 + 0x140C) == 0xA) {
        temp_a0 = *(void **)((s8 *)arg0 + 0x14);
        func_802AFFF8(temp_a0, *(f32 *)((s8 *)temp_a0 + 0x32AC) + 60.0f);
        temp_v0 = *(void **)((s8 *)arg0 + 0x210);
        (*(void (**)(void *, s32 *))((s8 *)temp_v0 + 0x64))((s8 *)arg0 + 0x70 + *(s16 *)((s8 *)temp_v0 + 0x60), sp38);
        func_802AFEF0(*(void **)((s8 *)arg0 + 0x14), arg0 + 0x70, sp68[0] + D_80345C50[0], sp68[1] + 225.0f, sp68[2] + 250.0f);
        *(s16 *)((s8 *)arg0 + 0x140C) = 0xB;
    }
    *(f32 *)((s8 *)arg0 + 0x1408) = *(f32 *)((s8 *)arg0 + 0x1408) + arg1;
}
