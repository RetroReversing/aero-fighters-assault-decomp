s32 func_8021E66C();
s32 update_rgba();
s32 func_8021E87C();
s32 func_802CA660();
s32 func_802CB8A0();
s32 func_802CB914();
extern s32 D_80327130;
extern s32 D_80327168;
extern s32 D_80327170;
extern s32 D_80327188;

void func_802CA4E8(u8 *arg0, f32 unused_parameter) {
    s32 *var_s0;
    s32 *end;
    s32 *end2;
    s32 var_s1;
    s32 var_s2;
    u8 var_s3;
    s32 *tgt;
    s32 *lim;
    u32 c;

    if (arg0[0x89] == 1) {
        func_802CB914(arg0, &D_80327170);
    } else {
        func_802CB914(arg0, &D_80327188);
    }
    func_802CB8A0(arg0, 0x86, 0x16);
    if (arg0[0x89] == 1) {
        var_s3 = arg0[0x1B];
    } else {
        var_s3 = arg0[0x1C];
    }
    var_s2 = 0;
    func_8021E66C(2);
    var_s0 = (s32 *)&D_80327130;
    var_s1 = 0xA3;
    end = (s32 *)&D_80327130 + var_s3;
    end2 = (s32 *)((s32)&D_80327130 + (var_s3 << 2));
    lim = (s32 *)&D_80327168;
    tgt = (s32 *)&D_80327170;
    end2 = (s32 *)((s32)&D_80327130 + (var_s3 << 2));
    do {
        c = (var_s0 == end) ? 0xFF : 0x80;
        update_rgba(c & 0xFF, c & 0xFF, c & 0xFF, 0xFF);
        func_8021E87C(0x1F, var_s1, *var_s0);
        c = (var_s0 == end2) ? 0xFF : 0x80;
        update_rgba(0, c & 0xFF, 0, 0xFF);
        if ((u32)var_s0 < (u32)lim) {
            func_802CA660(arg0, 0x8D, var_s1, *(s32 *)(arg0 + var_s2 + 0x38));
        }
        var_s0 += 1;
        var_s1 -= 9;
        var_s2 += 4;
    } while (var_s0 != tgt);
}
