f32 scaleByLevelGap(void *arg0, f32 c, f32 x, f32 y);
void func_802D6EA0(void *);
s32 startSoundEmitter(s32, void *, s32, s32, s32);
s32 func_80305E10(s32, s32, s32);
extern s32 gVehicleManager;

s32 func_80316198(u8 *arg0, f32 arg1, f32 arg2, s32 arg3) {
    s32 sp28;
    f32 t;
    u8 st;

    sp28 = 0;
    st = *(u8 *)(arg0 + 0xDB8);
    t = 0.0f;
    if (st == 1) {
        t = scaleByLevelGap(arg0, 9.0f, arg2, arg1);
    } else if (st == 2) {
        switch (arg3) {
        case 2:
        case 4:
        case 6:
            t = scaleByLevelGap(arg0, 3.0f, arg2, arg1);
            break;
        case 1:
            t = scaleByLevelGap(arg0, 5.0f, arg2, arg1);
            break;
        case 0:
        default:
            t = scaleByLevelGap(arg0, 7.0f, arg2, arg1);
            break;
        }
    } else if (st == 3) {
        if (arg3 == 1 || arg3 == 0) {
            t = scaleByLevelGap(arg0, 1.0f, arg2, arg1);
        } else {
            t = scaleByLevelGap(arg0, 3.0f, arg2, arg1);
        }
    }
    *(f32 *)(arg0 + 0x4C) = *(f32 *)(arg0 + 0x4C) - t;
    if (*(f32 *)(arg0 + 0x4C) < 2.0f) {
        if (*(u8 *)(arg0 + 0xDB8) != 4) {
            *(u8 *)(arg0 + 0xDBB) = 1;
            *(u8 *)(arg0 + 0xDB8) = 4;
            *(u8 *)(arg0 + 0xDB9) = 1;
            *(f32 *)(arg0 + 0xDC0) = 4.0f;
            *(f32 *)(arg0 + 0xDBC) = 0.0f;
            func_802D6EA0(arg0 + 0x1A4);
            *(f32 *)(arg0 + 0xDD0) = 0.0f;
            sp28 = *(s32 *)arg0;
            *(s32 *)arg0 = 0;
            if (*(u8 *)(arg0 + 0xDF0) == 0) {
                startSoundEmitter(gVehicleManager + 0x8F4, arg0 + 0xDE8, 0x31, func_80305E10(0x1F4, 0xFA, 0), 0x38);
                *(u8 *)(arg0 + 0xDF0) = 1;
            }
        }
        *(f32 *)(arg0 + 0x4C) = 2.0f;
    }
    return sp28;
}
