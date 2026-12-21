extern u8 gCoinPresetIndex;

f32 func_803096D8(f32 arg0, s32 arg1, u8 arg2) {
    f32 var_fv1;

    var_fv1 = 1.0f;
    switch (gCoinPresetIndex) {
        case 1:
            if ((arg1 == 2) || (arg1 == 4) || (arg1 == 3)) {
                if (arg2 != 0) {
                    var_fv1 = 12.0f;
                } else {
                    var_fv1 = 25.0f;
                }
            } else if (arg1 == 5) {
                var_fv1 = 8.0f;
            } else if (arg1 == 1) {
                if (arg2 != 0) {
                    var_fv1 = 8.0f;
                } else {
                    var_fv1 = 7.0f;
                }
            }
            break;
        case 2:
            if ((arg1 == 2) || (arg1 == 4) || (arg1 == 3)) {
                if (arg2 != 0) {
                    var_fv1 = 10.0f;
                } else {
                    var_fv1 = 20.0f;
                }
            } else if (arg1 == 5) {
                var_fv1 = 10.0f;
            } else if (arg1 == 1) {
                var_fv1 = 10.0f;
            }
            break;
        case 3:
            if ((arg1 == 2) || (arg1 == 4) || (arg1 == 3)) {
                if (arg2 != 0) {
                    var_fv1 = 9.0f;
                } else {
                    var_fv1 = 10.0f;
                }
            } else if (arg1 == 5) {
                var_fv1 = 11.0f;
            } else if (arg1 == 1) {
                if (arg2 != 0) {
                    var_fv1 = 11.0f;
                } else {
                    var_fv1 = 13.0f;
                }
            }
            break;
    }
    return arg0 * var_fv1;
}
