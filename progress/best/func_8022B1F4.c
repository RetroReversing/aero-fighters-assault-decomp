s32 func_80231A24();
extern char D_80253F70[];
extern char D_80253FA4[];
extern s32 D_80275E70;
extern char D_80275E80[];

typedef struct {
    u32 a;
    u32 b;
} Range;

void func_8022B1F4(void) {
    Range *base;
    u32 i;
    u32 j;
    s32 n;

    base = (Range *) D_80275E80;
    i = 0;
    if (D_80275E70 > 0) {
        do {
            j = 0;
            if (D_80275E70 > 0) {
                for (;;) {
                    if (i != j && base[j].a < base[i].b && base[i].a < base[j].b) {
                        func_80231A24(D_80253F70, i, j);
                        func_80231A24(D_80253FA4, base[i].a, base[i].b, base[j].a, base[j].b);
                        break;
                    }
                    j++;
                    if ((s32) j >= D_80275E70) {
                        break;
                    }
                }
            }
            i++;
        } while ((s32) i < D_80275E70);
    }
}
