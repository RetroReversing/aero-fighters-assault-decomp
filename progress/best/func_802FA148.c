void func_80231A24(void *, s16, s16, void *);
void func_802F91D4(s32, s16, s16, void *);
extern u8 D_80328DCC[];

void func_802FA148(u8 *arg0, s16 arg1, f32 unused_parameter) {
    s16 var_a2 = -1;
    s32 i = 0;
    u8 *p = arg0;
    do {
        if (arg1 == *(s16 *)(p + 8)) {
            var_a2 = (s16)i;
            break;
        }
        i++;
        p += 2;
    } while (i != 2);
    if (var_a2 == -1) {
        func_80231A24(D_80328DCC, arg1, var_a2, arg0);
        return;
    }
    func_802F91D4(*(s32 *)(arg0 + var_a2 * 4), arg1, var_a2, arg0);
}
