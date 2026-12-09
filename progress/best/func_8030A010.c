/* Draft from identical target func_80309F58, retargeted and judged independently. */
extern u8 D_80348BAD[];
extern u8 D_80348BAE[];
extern u8 D_80348BAF[];
extern s8 D_80348BB0[];
extern s32 func_8030CEA8(u8 arg0);

u8 func_8030A010(u8 arg0, u8 arg1) {
    s32 val = func_8030CEA8(arg0);
    s32 ret;
    int temp;
    ret = 0;
    switch (arg1 & 0xFF) {
        case 1: ret = D_80348BAD[0]; ret = ((u8) ret) & val; break;
        case 2: ret = D_80348BAE[0] & val; ret = ((u8) ret); break;
        case 3: ret = D_80348BAF[0] & val; break;
        case 4: ret = D_80348BB0[0] & val; break;
        case 5: break;
        default: break;
    }
    return ((u8) ret);
}
