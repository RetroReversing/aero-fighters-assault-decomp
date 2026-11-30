
s32 func_8021B838(s32, s32);
s32 func_802D2544(void *);
void func_802D2728(void *, s32);

void func_8028B7F0(s8 *arg0, f32 arg1, s32 arg2) {
    register s8 *temp_v1_2;
    s8 *temp_v1_3;
    register s8 *temp_v0;
    register s8 *temp_v0_2;
    s8 *temp_v0_3;
    register s8 *temp_v1;
    f32 var_fv0;
    register s32 temp_v0_4;

    do { temp_v1 = (*(void **)((char *)(arg0) + 0xC)); } while (0);
    { s8 *__fence_temp_v1; do { do { __fence_temp_v1 = temp_v1; } while (0); } while (0); temp_v0 = (*(void **)((char *)(__fence_temp_v1) + 0xD8)); }
    (*(f32 *)((char *)(arg0) + 0xAC)) = (*(f32 (**)(s8 *))((char *)(temp_v0) + 0x3C))((*(s16 *)((char *)(temp_v0) + 0x38)) + temp_v1);
    temp_v1_2 = (*(void **)((char *)(arg0) + 0xC));
    (*(f32 *)((char *)(arg0) + 0xB4)) = (*(f32 (**)(s8 *))((char *)(temp_v0_2) + 0x4C))((*(s16 *)((char *)(temp_v0_2) + 0x48)) + temp_v1_2);
    temp_v0_2 = (*(void **)((char *)(temp_v1_2) + 0xD8));
    temp_v1_3 = (*(void **)((char *)(arg0) + 0xC));
    temp_v0_3 = (*(void **)((char *)(temp_v1_3) + 0xD8));
    (*(f32 *)((char *)(arg0) + 0xB0)) = (*(f32 (**)(s8 *))((char *)(temp_v0_3) + 0x44))((*(s16 *)((char *)(temp_v0_3) + 0x40)) + temp_v1_3);
    temp_v0_4 = (*(s32 *)((char *)(arg0) + 0x18));
    switch (temp_v0_4) {
    case 40:
        if (func_802D2544((*(void **)((char *)(arg0) + 0xC))) == 1) {
            func_802D2728((*(void **)((char *)(arg0) + 0xC)), 4);
            return;
        }
        return;
    case 22:
        if (func_802D2544((*(void **)((char *)(arg0) + 0xC))) == 1) {
            if ((*(u8 *)((char *)(arg0) + 0x2EC)) != 0) {
                func_8021B838((*(s32 *)((char *)(arg0) + 4)), 3);
                (*(u8 *)((char *)(arg0) + 0x2EC)) = 0U;
            }
            var_fv0 = arg1;
            if (var_fv0 > 60.0f) {
                do {
                    var_fv0 -= 60.0f;
                } while (var_fv0 > 60.0f);
            }
            if (var_fv0 < 2.0f) {
                func_802D2728((*(void **)((char *)(arg0) + 0xC)), 3);
            }
        } else if ((*(u8 *)((char *)(arg0) + 0x2EC)) == 0) {
            func_8021B838((*(s32 *)((char *)(arg0) + 4)), 3);
            (*(u8 *)((char *)(arg0) + 0x2EC)) = 1U;
        }
        if (func_802D2544((*(void **)((char *)(arg0) + 0xC))) == 0) {
            f32 var_fv0_2;
            do { var_fv0_2 = arg1; } while (0);
            if (var_fv0_2 > 60.0f) {
                do {
                    var_fv0_2 -= 60.0f;
                } while (var_fv0_2 > 60.0f);
            }
            if ((var_fv0_2 > 7.0f) && (var_fv0_2 < 30.0f)) {
                func_802D2728((*(void **)((char *)(arg0) + 0xC)), 2);
            }
        }
        break;
    }
}
