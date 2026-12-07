void func_80231A24(void *, s16, void *);
void func_802F9214(s32);
extern u8 D_80328E3C[];

void func_802FA368(u8 *arg0, s16 arg1) {
    s32 i = 0;
    u8 *p = arg0;
    do {
        if (arg1 == *(s16 *)(p + 8)) {
            s32 sp1C = i;
            func_80231A24(D_80328E3C, arg1, arg0);
            func_802F9214(*(s32 *)((u8 *)arg0 + sp1C * 4));
            return;
        }
        i++;
        p += 2;
    } while (i != 2);
}
