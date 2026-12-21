/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

f32 scaleByLevelGap(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 arg3_entry = arg3;
    f32 arg2_entry = arg2;
    f32 arg1_entry = arg1;
    s32 arg0_entry = arg0;
int *__repair_home0 = &arg0_entry;

    f32 sp0;
    f32 var_fv1;
    s32 temp_ft2;

    temp_ft2 = (s32) (arg2_entry - arg1_entry);
    switch (temp_ft2) {
    case 9:
        sp0 = (1.0f);
        break;

    case 8:
        sp0 = D_803474DC;
        break;

    case 7:
        sp0 = D_803474E0;
        break;

    case 6:
        sp0 = D_803474E4;
        break;

    case 5:
        sp0 = D_803474E8;
        break;

    case 4:
        sp0 = 0.875f;
        break;

    case 3:
        sp0 = D_803474EC;
        break;

    case 2:
        sp0 = D_803474F0;
        break;

    case 1:
        sp0 = D_803474F4;
        break;

    case 0:
        sp0 = 0.75f;
        break;

    case -1:
        sp0 = D_803474F8;
        break;

    case -2:
        sp0 = D_803474FC;
        break;

    case -3:
        sp0 = D_80347500;
        break;

    case -4:
        sp0 = 0.25f;
        break;

    case -5:
        sp0 = D_80347504;
        break;

    case -6:
        sp0 = D_80347508;
        break;

    case -7:
        sp0 = D_8034750C;
        break;

    case -8:
        sp0 = D_80347510;
        break;

    case -9:
        sp0 = (0.0f);
        break;

}
    var_fv1 = arg3_entry;
    var_fv1 *= sp0;
    if (var_fv1 <= 0.0f) {
        var_fv1 = 1.0f;
    }
    return var_fv1;
}
