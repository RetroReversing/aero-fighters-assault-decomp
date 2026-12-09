/* Draft from identical target func_802A3870, retargeted and judged independently. */
/* Draft from identical target func_802A1B60, retargeted and judged independently. */
/* Draft from identical target func_802A39B0, retargeted and judged independently. */
/* Draft from identical target func_802A2EB0, retargeted and judged independently. */
s32 func_80231A24();
s32 func_80317D90();
s32 func_802A51EC();
extern char D_80324CD0[];
extern char D_80324CF0[];

s32 func_802A2880(s32 arg0, u8 *arg1, u8 arg2, u8 *arg3, s32 arg4) {
    s32 *sp2C;
    s32 sp38;
    u8 sp37;
    u8 sp36;
    s32 i;
    s32 v;

    sp38 = 0;
    sp36 = 0;
    i = 0;
    if ((s32) *arg1 > 0) {
loop_1:
        v = ((s32 *)arg0)[i];
        if ((v != 0) && (func_80317D90(v) == 0)) {
            sp37 = i;
            sp36 = 1;
        } else {
            i = i + 1;
            v = (u8) i;
            i = v;
            if (v < (s32) *arg1) {
                goto loop_1;
            }
        }
    }
    if (sp36 != 0) {
        sp38 = *(s32 *)(arg0 + sp37 * 4);
    } else if ((s32) i >= (s32) arg2) {
        func_80231A24(arg0, D_80324CD0, arg4, *arg1 + 1);
        *arg3 += 1;
    } else {
        sp2C = (s32 *)(arg0 + i * 4);
        func_802A51EC(sp2C);
        v = *sp2C;
        sp38 = v;
        if (v == 0) {
            func_80231A24(D_80324CF0, 4);
        } else {
            *arg1 += 1;
        }
    }
    return sp38;
}
