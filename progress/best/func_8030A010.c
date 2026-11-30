/* Draft from identical target func_80309F58, retargeted and judged independently. */
extern u8 D_80348BB1[];
extern u8 D_80348BB2[];
extern u8 D_80348BB3[];
extern s8 D_80348BB4[];
extern s32 func_8030CEA8(u8 arg0);

u8 func_8030A010(u8 arg0, u8 arg1) {
    s32 val = func_8030CEA8(arg0);
    int ret = 0;
    int temp;
    int temp2;
    switch (arg1) {
        case 1: temp = D_80348BB1[0] & val; temp2 = D_80348BB2[0] & val; ret = temp; break;
        case 2: ret = temp2; break;
        case 3: ret = D_80348BB3[0] & val; break;
        case 4: ret = D_80348BB4[0] & val; break;
        case 0:
        default: break;
    }
    return ret;
}
