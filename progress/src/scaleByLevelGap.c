extern f32 D_803474DC;
extern f32 D_803474E0;
extern f32 D_803474E4;
extern f32 D_803474E8;
extern f32 D_803474EC;
extern f32 D_803474F0;
extern f32 D_803474F4;
extern f32 D_803474F8;
extern f32 D_803474FC;
extern f32 D_80347500;
extern f32 D_80347504;
extern f32 D_80347508;
extern f32 D_8034750C;
extern f32 D_80347510;

/* Scales value (arg3) by a factor picked from the gap between two levels (arg2 - arg1, in whole steps from -9 to 9). Returns the scaled value, or 1.0 if it is not positive. */
f32 scaleByLevelGap(s32 unused, f32 levelFrom, f32 levelTo, f32 value) {
    f32 result;
    f32 scale;
    s32 gap;

    result = value;
    gap = (s32) (levelTo - levelFrom);
    switch (gap) {
    case 9:
        scale = (1.0f);
        break;

    case 8:
        scale = D_803474DC;
        break;

    case 7:
        scale = D_803474E0;
        break;

    case 6:
        scale = D_803474E4;
        break;

    case 5:
        scale = D_803474E8;
        break;

    case 4:
        scale = 0.875f;
        break;

    case 3:
        scale = D_803474EC;
        break;

    case 2:
        scale = D_803474F0;
        break;

    case 1:
        scale = D_803474F4;
        break;

    case 0:
        scale = 0.75f;
        break;

    case -1:
        scale = D_803474F8;
        break;

    case -2:
        scale = D_803474FC;
        break;

    case -3:
        scale = D_80347500;
        break;

    case -4:
        scale = 0.25f;
        break;

    case -5:
        scale = D_80347504;
        break;

    case -6:
        scale = D_80347508;
        break;

    case -7:
        scale = D_8034750C;
        break;

    case -8:
        scale = D_80347510;
        break;

    case -9:
        scale = (0.0f);
        break;

}
    result *= scale;
    if (result <= 0.0f) {
        result = 1.0f;
    }
    return result;
}
