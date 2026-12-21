s32 uvDobjSetFlags(s32, s32);
s32 func_802D2544(void *);
void func_802D2728(void *, s32);

void func_8028B7F0(s8 *arg0, f32 arg1, s32 arg2) {
    s8 *temp_v1;
    s8 * temp_v1_own;
    s8 *temp_v0;
    f32 f;

    temp_v1_own = *(s8 **)(arg0 + 0xC);
    temp_v0 = *(s8 **)(temp_v1_own + 0xD8);
    *(f32 *)(arg0 + 0xAC) = (*(f32 (**)(s8 *))(temp_v0 + 0x3C))(*(s16 *)(temp_v0 + 0x38) + temp_v1_own);
    temp_v1 = *(s8 **)(arg0 + 0xC);
    temp_v0 = *(s8 **)(temp_v1 + 0xD8);
    *(f32 *)(arg0 + 0xB4) = (*(f32 (**)(s8 *))(temp_v0 + 0x4C))(*(s16 *)(temp_v0 + 0x48) + temp_v1);
    temp_v1 = *(s8 **)(arg0 + 0xC);
    temp_v0 = *(s8 **)(temp_v1 + 0xD8);
    *(f32 *)(arg0 + 0xB0) = (*(f32 (**)(s8 *))(temp_v0 + 0x44))(*(s16 *)(temp_v0 + 0x40) + temp_v1);
    switch (*(s32 *)(arg0 + 0x18)) {
    case 40:
        if (func_802D2544(*(void **)(arg0 + 0xC)) == 1) {
            func_802D2728(*(void **)(arg0 + 0xC), 4);
        }
        return;
    case 22:
        if (func_802D2544(*(void **)(arg0 + 0xC)) == 1) {
            if (*(u8 *)(arg0 + 0x2EC) != 0) {
                uvDobjSetFlags(*(s32 *)(arg0 + 4), 3);
                *(u8 *)(arg0 + 0x2EC) = 0;
            }
            f = arg1;
            if (f > 60.0f) {
                do {
                    f -= 60.0f;
                } while (f > 60.0f);
            }
            if (f < 2.0f) {
                func_802D2728(*(void **)(arg0 + 0xC), 3);
            }
        } else if (*(u8 *)(arg0 + 0x2EC) == 0) {
            uvDobjSetFlags(*(s32 *)(arg0 + 4), 3);
            *(u8 *)(arg0 + 0x2EC) = 1;
        }
        if (func_802D2544(*(void **)(arg0 + 0xC)) == 0) {
            f = arg1;
            if (f > 60.0f) {
                do {
                    f -= 60.0f;
                } while (f > 60.0f);
            }
            if ((f > 7.0f) && (f < 30.0f)) {
                func_802D2728(*(void **)(arg0 + 0xC), 2);
            }
        }
        break;
    }
}
