extern f32 D_80340F24;
extern f32 D_80340F28;
extern f32 D_80340F2C;
extern f32 D_80340F30;
extern f32 D_80340F34;
extern f32 D_80340F38;
extern f32 D_80340F3C;
extern f32 D_80340F40;
extern f32 D_80340F44;
extern f32 D_80340F48;
extern f32 D_80340F4C;
extern f32 D_80340F50;
extern f32 D_80340F54;
extern f32 D_80340F58;
extern f32 D_80340F5C;
extern f32 D_80340F60;
extern f32 D_80340F64;
extern f32 D_80340F68;
extern f32 D_80340F6C;
extern f32 D_80340F70;
extern f32 D_80340F74;
extern f32 D_80340F78;
extern f32 D_80340F7C;
extern f32 D_80340F80;
extern f32 D_80340F84;
extern f32 D_80340F88;
extern f32 D_80340F8C;

void func_802B02B0(s32 arg0, f32 arg1, s32 *arg2, s32 *arg3) {
    f32 temp_fv0;
    f32 var_fa1;
    s32 var_v0;
    s32 var_v1;

    var_v0 = 0x3B;
    var_v1 = 0x3B;

    if (arg1 >= 0.0f) {
        temp_fv0 = arg1 + 0.5f;
    } else {
        temp_fv0 = arg1 - 0.5f;
    }
    var_fa1 = (f32) (s32) temp_fv0;
    if (var_fa1 < (-6500.0f)) {
        var_v0 = 0xAE;
        var_v1 = 0x7F;
    } else if (((-6500.0f) <= var_fa1) && (var_fa1 < (-5500.0f))) {
        var_v0 = 0xAC;
        var_v1 = 0x7F;
    } else if (((-5500.0f) <= var_fa1) && (var_fa1 < (-4500.0f))) {
        var_v0 = 0xA9;
        var_v1 = 0x7F;
    } else if (((-4500.0f) <= var_fa1) && (var_fa1 < (-3500.0f))) {
        var_v0 = 0xA5;
        var_v1 = 0x7F;
    } else if (((-3500.0f) <= var_fa1) && (var_fa1 < (-2500.0f))) {
        var_v0 = 0xA3;
        var_v1 = 0x7F;
    } else if (((-2500.0f) <= var_fa1) && (var_fa1 < (-1500.0f))) {
        var_v0 = 0xA0;
        var_v1 = 0x7F;
    } else if (((-1500.0f) <= var_fa1) && (var_fa1 < (-750.0f))) {
        var_v0 = 0x9D;
        var_v1 = 0x7F;
    } else if (((-750.0f) <= var_fa1) && (var_fa1 < -400.0f)) {
        var_v0 = 0xA8;
        var_v1 = 0x7F;
    } else if ((var_fa1 >= -400.0f) && (var_fa1 < -250.0f)) {
        var_v0 = 0xA2;
        var_v1 = 0x7F;
    } else if ((var_fa1 >= -250.0f) && (var_fa1 < -150.0f)) {
        var_v0 = 0x9F;
        var_v1 = 0x7F;
    } else if ((var_fa1 >= -150.0f) && (var_fa1 < -75.0f)) {
        var_v0 = 0x9C;
        var_v1 = 0x7F;
    } else if ((var_fa1 >= -75.0f) && (var_fa1 < 0.0f)) {
        var_v0 = 0xA7;
        var_v1 = 0x7F;
    } else {
        if ((var_fa1 >= 0.0f) && (var_fa1 < 75.0f)) {
            var_v0 = 0xA7;
            var_v1 = 0xC4;
        } else if ((var_fa1 >= 75.0f) && (var_fa1 < 150.0f)) {
            var_v0 = 0x9C;
            var_v1 = 0xC4;
        } else if ((var_fa1 >= 150.0f) && (var_fa1 < 250.0f)) {
            var_v0 = 0x9F;
            var_v1 = 0xC4;
        } else if ((var_fa1 >= 250.0f) && (var_fa1 < 400.0f)) {
            var_v0 = 0xA2;
            var_v1 = 0xC4;
        } else if ((var_fa1 >= 400.0f) && (var_fa1 < 750.0f)) {
            var_v0 = 0xA8;
            var_v1 = 0xC4;
        } else if ((750.0f <= var_fa1) && (var_fa1 < 1500.0f)) {
            var_v0 = 0x9D;
            var_v1 = 0xC4;
        } else if ((1500.0f <= var_fa1) && (var_fa1 < 2500.0f)) {
            var_v0 = 0xA0;
            var_v1 = 0xC4;
        } else if ((2500.0f <= var_fa1) && (var_fa1 < 3500.0f)) {
            var_v0 = 0xA3;
            var_v1 = 0xC4;
        } else if ((3500.0f <= var_fa1) && (var_fa1 < 4500.0f)) {
            var_v0 = 0xA5;
            var_v1 = 0xC4;
        } else if ((4500.0f <= var_fa1) && (var_fa1 < 5500.0f)) {
            var_v0 = 0xA9;
            var_v1 = 0xC4;
        } else if ((5500.0f <= var_fa1) && (var_fa1 < 6500.0f)) {
            var_v0 = 0xAC;
            var_v1 = 0xC4;
        } else if (6500.0f <= var_fa1) {
            var_v0 = 0xAE;
            var_v1 = 0xC4;
        }
    }
    *arg2 = var_v0;
    *arg3 = var_v1;
}
