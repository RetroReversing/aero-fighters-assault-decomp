f32 func_8022AA40(f32);
s32 func_803036F0(s32 *);
s32 func_802001AC(s32, s32, f64, s32);
extern f32 D_8032A4FC;

void func_8030363C(s32 *arg0, f32 arg1) {
    f32 temp;
    if (*(u8 *)((s8 *)arg0 + 0x10) != 0) {
        *(f32 *)((s8 *)arg0 + 0x8) = arg1 * *(f32 *)((s8 *)&D_8032A4FC + func_803036F0(arg0) * 12) * (f32)1.0;
        temp = func_8022AA40(*(f32 *)((s8 *)arg0 + 0x8));
        func_802001AC(0, 2, (f64)temp, 0);
    }
}
