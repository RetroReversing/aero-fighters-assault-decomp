void func_802230E4(void);
void func_8022331C(void);
s32 func_8021C5AC(u16 *, s32, u8);
s32 func_8021C9C0(u16 *, s32, u8, s32, f32);
s32 func_80223108(s32);
s32 func_8022337C();
s32 func_802233EC(s32);
s32 func_8022342C(s32);
s32 func_8022D794(u16 *);
s32 func_8022F490(u16 *, void *, u8, s32);
s32 func_8022F7F4(u16 *, void *, u8, s32, f32, f32);
extern void *D_8024E710;
extern s32 D_8025BEA0;
extern s32 D_8025BEA4;
extern s32 D_8025BEA8;
extern u8 *D_8025BEAC;
extern u8 *D_8025BEB0;
extern u8 *D_8025BEB4;
extern u8 D_8025BEB8[];

void func_80206D04(s32 arg0, s32 arg1, f32 arg2, f32 arg3) {
    f32 temp_fv0;
    s32 sp48;
    s32 var_s2;
    void *var_s1;

    if (arg1 != 0) {
        sp48 = D_8025BEA4;
    } else {
        sp48 = D_8025BEA8;
    }
    var_s2 = 0;
    if (sp48 > 0) {
        do {
            if (arg1 != 0) {
                var_s1 = (void *)(D_8025BEB0 + (((*(D_8025BEAC + var_s2)) + ((*(D_8025BEAC + var_s2)) << 3)) << 2));
            } else {
                var_s1 = (void *)(D_8025BEB4 + var_s2 * 0x24);
            }
            if (*(u16 *)((s8 *)var_s1 + 0x18) == 0xFFFF) {
                if (!(*(f32 *)((s8 *)var_s1 + 4) < arg2)) {
                    if (arg3 <= *(f32 *)((s8 *)var_s1 + 4)) {
                    } else {
                        goto block_17;
                    }
                }
            } else if ((arg2 == -1.0f) || ((arg2 != 0.0f || D_8025BEB8[*(u16 *)((s8 *)var_s1 + 0x18)] != 1) && (arg2 == 0.0f || D_8025BEB8[*(u16 *)((s8 *)var_s1 + 0x18)] != 0))) {
block_17:
                switch (*(u8 *)((s8 *)var_s1 + 0)) {
                case 2: {
                    u16 *t = *(u16 **)((s8 *)var_s1 + 0x14);
                    func_8021C5AC(t, *(s32 *)(*(s32 *)((s8 *)D_8024E710 + 0x1C) + (*t * 4)), *(u8 *)((s8 *)var_s1 + 1));
                    break;
                }
                case 3: {
                    u16 *t = *(u16 **)((s8 *)var_s1 + 0x14);
                    func_8021C9C0(t, *(s32 *)(*(s32 *)((s8 *)D_8024E710 + 0x1C) + (*t * 4)), *(u8 *)((s8 *)var_s1 + 1), *(s32 *)((s8 *)var_s1 + 8), *(f32 *)((s8 *)var_s1 + 0xC));
                    break;
                }
                case 1: {
                    s32 (*temp_v0_2)(u16 *, s32);
                    func_8022331C();
                    func_802233EC(0xE20FFF);
                    func_8022342C(0x99140000);
                    temp_v0_2 = *(s32 (**)(u16 *, s32))((s8 *)var_s1 + 0x1C);
                    if (temp_v0_2 != NULL) {
                        temp_v0_2(*(u16 **)((s8 *)var_s1 + 0x14), (arg0 - D_8025BEA0) / 728);
                    }
                    func_8022337C();
                    break;
                }
                case 5:
                    func_8022331C();
                    func_802233EC(0x04E20FFF);
                    func_8022342C(0x99140000);
                    func_8022D794(*(u16 **)((s8 *)var_s1 + 0x14));
                    func_8022337C();
                    break;
                case 4: {
                    void *temp_s0;
                    u8 temp_a2;
                    temp_s0 = (void *)((s32 *)(*(s32 *)((s8 *)D_8024E710 + 0x1C)))[**(u16 **)((s8 *)var_s1 + 0x14)];
                    func_80223108(*(s32 *)((s8 *)var_s1 + 0x20));
                    temp_a2 = *(u8 *)((s8 *)var_s1 + 1);
                    if (*(u8 *)((s8 *)(*(s32 *)((s8 *)temp_s0 + 8)) + (temp_a2 * 8) + 5) != 0) {
                        func_8022F7F4(*(u16 **)((s8 *)var_s1 + 0x14), temp_s0, temp_a2, *(s32 *)((s8 *)var_s1 + 8), *(f32 *)((s8 *)var_s1 + 0xC), *(f32 *)((s8 *)var_s1 + 0x10));
                    } else {
                        func_8022F490(*(u16 **)((s8 *)var_s1 + 0x14), temp_s0, temp_a2, *(s32 *)((s8 *)var_s1 + 0x20));
                    }
                    func_802230E4();
                    break;
                }
                }
            }
            var_s2 += 1;
        } while (var_s2 != sp48);
    }
}
