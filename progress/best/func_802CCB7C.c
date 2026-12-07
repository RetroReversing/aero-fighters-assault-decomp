s32 func_80223FC4();
void func_802B183C();
s32 func_802CD1F4();
s32 func_802CA0CC();
s32 func_802CB998();
extern s8 D_8032AA80;

s32 func_802CCB7C(void *arg0) {
    u8 var;

    var = 1;
    func_802CB998(arg0, 1);
    if ((func_80223FC4(0, 0x1000) != 0) || (func_80223FC4(0, 0x8000) != 0)) {
        switch (*(u8 *)((s8 *)arg0 + 0x1B)) {
        case 0:
            D_8032AA80 = 0x10;
            var = 0;
            break;
        case 1:
            D_8032AA80 = 0x11;
            var = 0;
            break;
        case 3:
            D_8032AA80 = 0x12;
            var = 0;
            break;
        case 4:
            D_8032AA80 = 0x13;
            var = 0;
            break;
        case 6:
            D_8032AA80 = 0x14;
            var = 0;
            break;
        case 8:
            D_8032AA80 = 0x15;
            var = 0;
            break;
        case 9:
            D_8032AA80 = 0x16;
            var = 0;
            break;
        case 5:
            D_8032AA80 = 0x17;
            var = 0;
            break;
        case 2:
            D_8032AA80 = 0x18;
            var = 0;
            break;
        case 7:
            D_8032AA80 = 0x19;
            var = 0;
            break;
        case 10:
            D_8032AA80 = 0x1A;
            var = 0;
            break;
        }
    } else {
        if (func_80223FC4(0, 0x4000) != 0) {
            func_802B183C(*(s32 **)((s8 *)arg0 + 8));
            func_802CA0CC(arg0);
            var = 1;
        }
    }
    if (var == 0) {
        func_802B183C(*(s32 **)((s8 *)arg0 + 8));
        var = func_802CD1F4(arg0, 8);
    }
    return var & 0xFF;
}
