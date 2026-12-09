void func_8021E66C(s32);
void func_802EA070(char *, int);
s32 func_803032A8(s32);
void update_rgba(u8, u8, u8, u8);
s32 func_8021E87C(s32, s32, u8 *);
s32 func_8021EC9C();
s32 func_8022FF90(u8 *);
s32 func_8023072C(u8 *, u8 *, s32);
extern u8 D_803287D4[];
extern u8 D_803287D8[];

s32 func_802F3F2C(s8 *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4, s32 arg5, s32 arg6) {
    u8 sp2C[0xC];
    s32 t6;
    s32 __repair_phase_t6;

    func_8021E66C(7);
    if (arg5 < 0) {
        arg5 = 0;
    }
    if (arg2 < arg5) {
        t6 = *(s32 *)(arg0 + 0x158);
        *(s32 *)(arg0 + 8) = 0;
        arg5 = arg2;
        *(f32 *)(arg0 + 0xC8) = 0.0f;
        *(f32 *)(arg0 + 0xCC) = 0.0f;
        if (*(s32 *)(arg0 + 0x158) > 0) {
            *(s32 *)(arg0 + 0x158) = arg5 - arg2;
        }
        func_802EA070(arg0, arg1);
    }
    if (arg5 == arg2) {
        func_8023072C(sp2C, D_803287D4, arg6);
    } else {
        func_8023072C(sp2C, D_803287D8, arg5);
    }
    t6 = 8 - (func_8022FF90(sp2C) % 8);
    update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
    func_8021E87C((t6 + ((t6 <<= 3))) + arg3, arg4 - 7, sp2C);
    func_8021EC9C();
    if ((*(f32 *)(arg0 + 0xC8) > 1.0f) && ((f64)*(f32 *)(arg0 + 0xCC) <= 0.0)) {
        *(s32 *)(arg0 + 8) = *(s32 *)(arg0 + 8) + *(s32 *)(arg0 + 0x158);
        if (*(u8 *)(arg0 + 0xC0) != 0) {
            func_803032A8((s32)(arg0 + 0x180));
        }
        __repair_phase_t6 = *(s32 *)(arg0 + 0xA0) + *(s32 *)(arg0 + 0x158);
        *(s32 *)(arg0 + 0xA0) = __repair_phase_t6;
        *(f32 *)(arg0 + 0xCC) = *(f32 *)(arg0 + 0xD0);
    }
    return 1;
}
