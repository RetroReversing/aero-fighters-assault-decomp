s32 func_8022393C(s32, s32, s32, s32);
s32 func_80223C3C(s32, s32, s32, s32);
extern char D_80275110[];

s32 func_80223B30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_s1;
    s32 var_s0;
    void *sp3C;
    s32 sp48;
    s32 var_v0;
    s32 var_v1;

    var_s0 = 0;
    sp3C = ((arg0 * 0x10) + D_80275110);
    sp48 = (*(s32 *)((char *)(((arg0 * 0x10) + D_80275110)) + 0xC));
    func_80223C3C(arg0, arg1, arg2, arg3);
    if (arg4 <= 0) {
        var_s1 = arg5;
    } else {
        var_s1 = 2;
    }
    var_v0 = func_8022393C(arg0, arg1, arg2, var_s1);
    var_v1 = var_v0;
    if (var_v0 != 0) {
loop_4:
        if (var_v0 == arg3) {
            if (var_s0 < arg4) {
                var_s0 += 1;
                if (var_s0 >= arg4) {
                    var_s1 = arg5;
                }
                goto block_8;
            }
        } else {
block_8:
            var_v0 = func_8022393C(arg0, arg1, arg2, var_s1);
            var_v1 = var_v0;
            if (var_v0 != 0) {
                do { goto loop_4; } while (0);
            }
        }
    }
    (*(s32 *)((char *)(sp3C) + 0xC)) = sp48;
    return var_v1;
}
