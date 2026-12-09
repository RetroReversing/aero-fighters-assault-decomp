s32 func_802FBE2C(void *, s32, s32);
u32 func_8030A0C8();
s32 func_8030A814(s32);

void func_802FBC84(void *arg0) {
    u32 sp44;
    s32 pad[4];
    s32 temp_s0;
    s32 sp34;
    s32 temp_s3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;

    sp44 = func_8030A0C8();
    temp_s0 = func_8030A814(0xA) & 0xFF;
    temp_s3 = func_8030A814(0xB) & 0xFF;
    func_802FBE2C(arg0, 0, 0);
    var_s1 = 1;
    var_s2 = 1;
    func_802FBE2C(arg0, var_s1, var_s2);
    var_s1++;
    var_s2++;
    func_802FBE2C(arg0, var_s1, var_s2);
    var_s1++;
    var_s2++;
    func_802FBE2C(arg0, var_s1, var_s2);
    var_s1++;
    var_s2++;
    if (temp_s0 != 0) {
        func_802FBE2C(arg0, var_s1, var_s2);
        var_s1++;
        var_s2++;
    } else {
        var_s1++;
    }
    if (temp_s3 != 0) {
        func_802FBE2C(arg0, var_s1, var_s2);
        var_s1++;
        var_s2++;
    } else {
        var_s1++;
    }
    switch (sp44) {
    case 0:
        sp34 = 0;
        break;
    case 1:
        sp34 = 1;
        break;
    case 2:
    case 9:
        sp34 = 2;
        break;
    case 3:
        sp34 = 3;
        break;
    case 4:
    case 8:
        sp34 = 4;
        break;
    case 5:
    case 10:
        sp34 = 5;
        break;
    case 6:
    case 7:
    case 11:
        sp34 = 6;
        break;
    }
    var_s0 = 0;
    if (sp34 > 0) {
        do {
            func_802FBE2C(arg0, var_s1, var_s2);
            var_s0++;
            var_s1++;
            var_s2++;
        } while (var_s0 != sp34);
    }
    *(s32 *)((s8 *)arg0 + 0xB4) = var_s2;
}
