s32 __osClearPage();
s32 __osPfsDeclearPage(void *arg0, u16 *arg1, s32 arg2, s32 *arg3, u8 arg4, s32 *arg5, s32 *arg6)
{
    s32 sp78;
    s32 sp54[2];
    s32 var_s1;
    s32 var_a1;
    s32 var_t0;
s32 __repair_result_var_t0;
    s32 var_v0;
    s32 t;
    u16 *p;
    s32 i;

    { long long phantom_wide = arg2; }
    do { do { var_t0 = 0; } while (0); } while (0);
    if ((s32)arg4 > 0) {
        var_v0 = 1;
    } else {
        var_v0 = *(s32 *)((char *)arg0 + 0x60);
    }
    var_s1 = var_v0;
    if (var_v0 < 0x80) {
        p = arg1;
        p += var_v0;
        do {
            {
                if (*p == 3) {
                    goto loop_goto_end_1;
                }
                var_s1++;
                p++;
            }
        } while (var_s1 != 0x80);
        loop_goto_end_1:;
    }
    if (var_s1 == 0x80) {
        *arg3 = -1;
        return 0;
    }
    { s32 *q = sp54; do { *(s8 *)((s8 *)q + 1) = 0; *(s8 *)((s8 *)q + 2) = 0; *(s8 *)((s8 *)q + 3) = 0; *(s8 *)((s8 *)q + 0) = 0; q++; } while (q != sp54 + 8); }
    sp78 = var_s1;
    var_a1 = var_s1;
    var_s1 = var_s1 + 1;
    *arg5 = 1;
    if (arg2 >= 2 && var_s1 < 0x80) {
        p = arg1;
        p += var_s1;
        do {
            if (*p == 3) {
                ((u8 *)arg1)[var_a1 * 2] = arg4;
                ((s8 *)arg1)[var_a1 * 2 + 1] = var_s1;
                var_t0 = __osClearPage(arg0, var_a1, sp54, arg4 & 0xFF);
                if (var_t0 != 0) {
                    return var_t0;
                }
                var_a1 = var_s1;
                *arg5 += 1;
            }
            var_s1++;
            p++;
        } while (*arg5 < arg2 && var_s1 < 0x80);
    }
    *arg3 = sp78;
    if (var_s1 == 0x80 && *arg5 < arg2) {
        *arg6 = var_a1;
        return var_t0;
    }
    arg1[var_a1] = 1;
    var_t0 = __osClearPage(arg0, var_a1, sp54, arg4 & 0xFF);
    *arg6 = 0;
    return var_t0;
}
