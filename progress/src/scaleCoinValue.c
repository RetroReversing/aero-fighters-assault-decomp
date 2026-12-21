extern u8 gCoinPresetIndex;

/* Scales a coin value by the coin preset, the source kind and a flag; returns value * scale. */ f32 scaleCoinValue(f32 value, s32 kind, u8 flag) {
    f32 scale;

    scale = 1.0f;
    switch (gCoinPresetIndex) {
        case 1:
            if ((kind == 2) || (kind == 4) || (kind == 3)) {
                if (flag != 0) {
                    scale = 12.0f;
                } else {
                    scale = 25.0f;
                }
            } else if (kind == 5) {
                scale = 8.0f;
            } else if (kind == 1) {
                if (flag != 0) {
                    scale = 8.0f;
                } else {
                    scale = 7.0f;
                }
            }
            break;
        case 2:
            if ((kind == 2) || (kind == 4) || (kind == 3)) {
                if (flag != 0) {
                    scale = 10.0f;
                } else {
                    scale = 20.0f;
                }
            } else if (kind == 5) {
                scale = 10.0f;
            } else if (kind == 1) {
                if (flag != 0) {
                    scale = 10.0f;
                } else {
                    scale = 10.0f;
                }
            }
            break;
        case 3:
            if ((kind == 2) || (kind == 4) || (kind == 3)) {
                if (flag != 0) {
                    scale = 9.0f;
                } else {
                    scale = 10.0f;
                }
            } else if (kind == 5) {
                scale = 11.0f;
            } else if (kind == 1) {
                if (flag != 0) {
                    scale = 11.0f;
                } else {
                    scale = 13.0f;
                }
            }
            break;
    }
    return value * scale;
}
