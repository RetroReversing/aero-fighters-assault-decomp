/* Draft from identical target func_8030C934, retargeted and judged independently. */
extern u8 sGameMode;
extern u8 D_80348BAD;
extern u8 D_80348BAE;
extern u8 D_80348BAF;
extern u8 D_80348BB0;
extern u8 func_8030CEA8(u8);

void func_8030C9EC(u8 arg0) {
    u8 v;
    v = func_8030CEA8(sGameMode);
    if (v < 0x21) {
        switch (arg0) {
        case 3:
            D_80348BAD &= v;
            break;
        case 2:
            D_80348BAE &= v;
            break;
        case 1:
            D_80348BAF &= v;
            break;
        case 4:
            D_80348BB0 &= v;
            break;
        }
    }
}
