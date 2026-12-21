void func_80209914(f32, f32, f32, f32 *);
void func_802096F4(f32, f32, f32, f32 *, f32 *, f32 *);

void func_8020F3BC(s32 unused, s32 arg1, s32 arg2, u16 *arg3, f32 arg4, f32 arg5, f32 arg6) {
    s32 i;
    if (arg1 == 0x10) {
        for (i = 0; i < arg2 / 2; i++) {
            arg3[i] = (u16)(s32)(arg6 * (f32)arg3[i]);
        }
    }
}
