extern f32 D_80252AB4;
extern s32 D_8025BEA4;
extern u8 *D_8025BEAC;
extern u8 *D_8025BEB0;

void func_80206BE4(void)
{
    s32 i;
    s32 j;
    s32 k;
    f32 max;
    u8 *e;
    u8 * e_c;

    i = 0;
    if (D_8025BEA4 > 0) {
        do {
            max = -1000000.0f;
            j = 0;
            if (D_8025BEA4 > 0) {
                k = 0;
                e = D_8025BEB0;
                do {
                    if (max < *(f32 *)(e + 4)) {
                        D_8025BEAC[i] = j;
                        e = D_8025BEB0 + k;
                        max = *(f32 *)(e + 4);
                    }
                    j++;
                    k += 0x24;
                    e += 0x24;
                } while (j < D_8025BEA4);
            }
            *(f32 *)(D_8025BEB0 + D_8025BEAC[i] * 0x24 + 4) = -*(f32 *)(D_8025BEB0 + D_8025BEAC[i] * 0x24 + 4);
            i++;
        } while (i < D_8025BEA4);
        i = 0;
    }
    if (D_8025BEA4 > 0) {
        j = 0;
        do {
            i++;
            e_c = D_8025BEB0 + j;
            if (*(f32 *)(e_c + 4) < 0.0f) {
                *(f32 *)(e_c + 4) = -*(f32 *)(e_c + 4);
            }
            j += 0x24;
        } while (i < D_8025BEA4);
    }
}
