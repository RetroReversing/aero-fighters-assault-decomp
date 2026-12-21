s32 checkObjectContact(s32, void *, f32, f32, f32, s32, s32);
s32 isSlotStateFour(void);
extern s32 sGameState;

s32 func_8029E530(u8 *arg0, f32 arg1, f32 arg2) {
    f32 temp_fa0;
    s32 temp_v0;
    s32 var_s0;
    f32 temp;

    temp = *(f32 *)(arg0 + 0x2E8) * arg2;
    temp_fa0 = arg1 * temp;
    temp_v0 = checkObjectContact(sGameState, arg0 + 0xC0, temp_fa0, *(f32 *)(arg0 + 0x50) / 3.0f, *(f32 *)(arg0 + 0x54), *(s32 *)(arg0 + 0x4C), 1);
    var_s0 = temp_v0;
    if (temp_v0 == 0) {
        return var_s0;
    }
    if (temp_v0 == 5) {
        return var_s0;
    }
    if (isSlotStateFour() != 0) {
        return var_s0;
    }
    return var_s0;
}
