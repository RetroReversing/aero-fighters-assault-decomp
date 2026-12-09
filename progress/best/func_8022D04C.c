extern char D_802545FC[];
extern char D_8025461C[];
extern char D_8025462C[];
extern char D_80254638[];
extern char D_80254644[];
extern char D_80254650[];
extern char D_80254660[];
extern char D_80254670[];
extern char D_8025467C[];
extern char D_8025468C[];
extern char D_80254694[];
extern char D_8025469C[];
extern char D_802546A4[];
extern char D_802546B8[];
extern char D_802546DC[];
extern char D_8025470C[];
extern char D_80254718[];
extern char D_80254728[];
extern char D_80254734[];
extern char D_80254744[];
extern char D_80254754[];
extern char D_80254764[];
extern char D_80254770[];
extern char D_80254778[];
extern char D_80254780[];
extern char D_80254788[];
extern char D_80276140[];
extern char D_80277400[];
extern char D_802786C0[];
extern char D_802786D8[];
extern char D_802786F0[];
extern s32 D_80278738;
extern s32 D_80278748;
s32 func_80231A24();

void func_8022D04C(s32 arg0) {
    s32 i;
    s32 n;
    s32 *cnt;
    s32 *p;
    s32 s1;
    s32 a1;
    f64 base;

    base = *(f64 *)((s8 *)D_802786F0 + (((D_80278738 + 1) % 5) * 8));
    if (D_80278748 != 0) {
        func_80231A24(D_802545FC);
        cnt = (s32 *)((s8 *)D_802786C0 + (arg0 * 4));
        n = *cnt;
        i = 0;
        if (n > 0) {
            p = (s32 *)((s8 *)D_80276140 + (((arg0 << 4) - arg0) << 6));
            do {
                func_80231A24(D_8025461C, (s1 = i + 1), n, *(f64 *)p - base);
                a1 = p[2];
                switch (a1) {
                case 0x2A: func_80231A24(D_8025462C, a1); break;
                case 0x2B: func_80231A24(D_80254638, a1); break;
                case 0x2E: func_80231A24(D_80254644, a1); break;
                case 0x32: func_80231A24(D_80254650, a1); break;
                case 0x29: func_80231A24(D_80254660, a1); break;
                case 0x2C: func_80231A24(D_80254670, a1); break;
                case 0x2F: func_80231A24(D_8025467C, a1); break;
                case 0x33: func_80231A24(D_8025468C, a1); break;
                case 0x34: func_80231A24(D_80254694, a1); break;
                case 0x35: func_80231A24(D_8025469C, a1); break;
                default: func_80231A24(D_802546A4, a1); break;
                }
                i = s1;
                p = (s32 *)((s8 *)p + 0x10);
                n = *cnt;
            } while (s1 < n);
        }
        func_80231A24(D_802546B8);
        cnt = (s32 *)((s8 *)D_802786D8 + (arg0 * 4));
        n = *cnt;
        if (n > 0) {
            p = (s32 *)((s8 *)D_80277400 + arg0 * 0x3C0);
            do {
                u32 w;
                s32 sp;
                s32 dp;
                w = *(u32 *)((s8 *)p + 0xC);
                sp = (w >> 24) & 0xFF;
                if (sp == 0) {
                    sp = 0x20;
                }
                do { dp = (w >> 16) & 0xFF; } while (0);
                s1 = i + 1;
                if (dp == 0) {
                    do { do { dp = 0x20; } while (0); } while (0);
                }
                do { func_80231A24(D_802546DC, s1, n, *(f64 *)p - base, sp, dp, w & 0xF); } while (0);
                a1 = p[2];
                switch (a1) {
                case 0x2A: func_80231A24(D_8025470C, a1); break;
                case 0x2B: func_80231A24(D_80254718, a1); break;
                case 0x2D: func_80231A24(D_80254728, a1); break;
                case 0x31: func_80231A24(D_80254734, a1); break;
                case 0x30: func_80231A24(D_80254744, a1); break;
                case 0x29: func_80231A24(D_80254754, a1); break;
                case 0x2C: func_80231A24(D_80254764, a1); break;
                case 0x33: func_80231A24(D_80254770, a1); break;
                case 0x34: func_80231A24(D_80254778, a1); break;
                case 0x35: func_80231A24(D_80254780, a1); break;
                default: func_80231A24(D_80254788, a1); break;
                }
                i = s1;
                p = (s32 *)((s8 *)p + 0x10);
                n = *cnt;
            } while (s1 < n);
        }
    }
}
