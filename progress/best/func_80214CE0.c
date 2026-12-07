s32 func_80216464(f32, f32, f32, s32, f32, f32, f32);
s32 func_80216EFC(f32, f32, f32, u8 *);
extern u8 *D_8024E710;
extern s32 D_8025C394;
extern u8 *D_8025C3E0;
extern u8 *D_8025C3E4;
extern u16 D_80280BE6;

s32 func_80214CE0(f32 arg0, f32 arg1, f32 arg2) {

    s32 s1;
    u8 *s0;
    u8 *s2;
    u8 *v0;
    s32 t;

    s1 = 0;
    if (D_80280BE6 > 0) {
        do {
            s0 = D_8025C3E0 + s1 * 0x24;
            t = *(u16 *)s0;
            do { do { if (t != 0xFFFF && (s0[8] & 1)) {
                v0 = D_8025C3E4 + ((*(u16 *)*(u8 **)(s0 + 4)) << 6);
                s2 = *(u8 **)(*(u8 **)((u8 *)D_8024E710 + 0x1C) + t * 4);
                do { if (func_80216464(arg0, arg1, arg2, *(s32 *)(v0 + 0x30), *(f32 *)(v0 + 0x34), *(f32 *)(v0 + 0x38), *(f32 *)(s0 + 0xC)) != 0) {
                    if (!(s2[0x11] & 2)) {
                        return s1;
                    }
                    D_8025C394 = s1;
                    if (func_80216EFC(arg0, arg1, arg2, s0) >= 0) {
                        return D_8025C394;
                    }
                } } while (0);
            } } while (0); } while (0);
            s1 = (s1 + 1) & 0xFFFF;
        } while (s1 < D_80280BE6);
    }
    return 0xFFFF;
}
