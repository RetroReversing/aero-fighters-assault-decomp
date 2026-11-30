/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 func_8030CEA8(u8);                              /* extern */
extern u8 D_8032AA80;
extern u8 D_80348BAD;
extern u8 D_80348BAE;
extern u8 D_80348BAF;
extern u8 D_80348BB0;

void func_8030C9EC(u8 arg0) {
    s32 temp_v0;

    temp_v0 = func_8030CEA8(D_8032AA80);
    if (temp_v0 < 0x21) {
        switch (arg0) {
        case 3:
            D_80348BAD &= temp_v0;
            return;
        case 2:
            D_80348BAE &= temp_v0;
            return;
        case 1:
            D_80348BAF &= temp_v0;
            return;
        case 4:
            D_80348BB0 &= temp_v0;
            break;
        case 5:
            break;
        }
    } else {
    }
}
