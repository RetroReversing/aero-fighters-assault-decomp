extern u8 D_80348BAD[];
extern u8 D_80348BAE[];
extern u8 D_80348BAF[];
extern u8 D_80348BB0[];
extern u8 getModeMask(u8 arg0);

u8 func_8030A010(u8 arg0, u8 arg1) {
    s32 val = getModeMask(arg0);
    s32 ret = 0;
    switch (arg1) {
        case 3: ret = D_80348BAD[0] & val; ret = (u8) ret; break;
        case 2: ret = D_80348BAE[0] & val; ret = (u8) ret; break;
        case 1: ret = D_80348BAF[0] & val; ret = (u8) ret; break;
        case 4: ret = D_80348BB0[0] & val; ret = (u8) ret; break;
    }
    return (u8) ret;
}
