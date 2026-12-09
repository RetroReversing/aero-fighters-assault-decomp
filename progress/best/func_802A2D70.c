s32 func_80231A24();
s32 D_80320CE0();
s32 func_802A53BC();
extern char D_80324DF0[];
extern char D_80324E10[];

struct __table_0_s32 { s32 a[1]; };
s32 func_802A2D70(s32 arg0, u8 *arg1, u8 arg2, u8 *arg3, s32 arg4) {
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
        v = ((struct __table_0_s32 *)(arg0))->a[i];
        if ((v != 0) && (D_80320CE0(v) == 0)) {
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
        sp38 = ((struct __table_0_s32 *)(arg0))->a[sp37];
    } else if ((s32) i >= (s32) arg2) {
        func_80231A24(arg0, D_80324DF0, arg4, *arg1 + 1);
        *arg3 += 1;
    } else {
        sp2C = (s32 *)(arg0 + i * 4);
        func_802A53BC(sp2C);
        v = *sp2C;
        sp38 = v;
        if (v == 0) {
            func_80231A24(D_80324E10, 4);
        } else {
            *arg1 += 1;
        }
    }
    return sp38;
}
