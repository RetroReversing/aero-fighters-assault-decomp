f32 func_8022ADA8(f32, f32);
void *func_802AEDD4(s32, s32);
s32 func_802DA1B0(void *);
extern s32 D_8032AA74;

void func_802DAA3C(u8 *arg0) {
    f32 sp6C;
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
    f32 sp70;
    u8 sp3C[0x34];
    s32 temp_t0;
    s32 var_s0;
    u8 *temp_v0;
    s16 *temp_v1;

    temp_v0 = func_802AEDD4(D_8032AA74, 1);
    temp_v1 = *(s16 **)(temp_v0 + 0x1A0);
    ((void (*)(void *, void *))(*(s32 *)((s8 *)temp_v1 + 0x64)))(temp_v0 + *(s16 *)((s8 *)temp_v1 + 0x60), sp3C);
    if (!(1000.0f <= func_8022ADA8(*(f32 *)(arg0 + 8) - sp6C, *(f32 *)(arg0 + 0xC) - sp70))) {
        var_s0 = 0;
        if (((s32) *(u8 *)arg0) > 0) {
            do {
                func_802DA1B0(arg0 + (var_s0 * 0x90) + 0x14);
                temp_t0 = (var_s0 + 1) & 0xFF;
                var_s0 = temp_t0;
            } while (temp_t0 < (s32) *(u8 *)arg0);
        }
    }
}
