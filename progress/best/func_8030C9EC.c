/* Draft from identical target func_8030C934, retargeted and judged independently. */
extern u8 D_8032AA80;
extern u8 D_80348BAD;
extern u8 D_80348BAE;
extern u8 D_80348BAF;
extern u8 D_80348BB0;
extern s32 func_8030CEA8(u8);

void func_8030C9EC(u8 arg0) {
    s32 v;
    v = func_8030CEA8(D_8032AA80);
    if (v < 0x21) {
        s32 m = v;
        switch (arg0) {
        case 1:
            D_80348BAD &= m;
            break;
        case 2:
            D_80348BAE &= m;
            break;
        case 3:
            D_80348BAF &= m;
            break;
        case 4:
            D_80348BB0 &= m;
            break;
        case 5:
            break;
        }
    }
}
