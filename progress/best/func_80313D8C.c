s32 func_80223840(s32 arg0);
void func_802238F0(s32);
s32 func_80234880(s32, s32);
s32 func_80223B30(s32, s32 *, s32 *, s32, s32, s32);
u64 func_8022B5E0(s32, s32);
void func_80231A24(s32 a0, ...);
extern s32 D_8032B518;

void func_80313D8C(u8 *arg0_in, s16 arg1) {
  
  f32 *__repair_entry_var_s1;
    s32 sp7C ; s32 sp88 ;
    s32 sp74;
    u32 bits;
    f32 sp6C;
    s32 pad[4];
    int count;
    int count_before;
    s16 t;
    u8 *var_s4;
    f32 *var_s1;
    u8 *end;
    s32 i;

    sp88 = func_80223840(func_80234880(arg1, 2));
    if (func_80223B30(sp88, &sp7C, &sp74, 0x47415445, 0, 0) == 0x47415445) {
        count = (s16) ((s16) func_8022B5E0(sp74, 2));
        sp74 += 2;
        count_before = count - 1 > 0;
        count--;
        if (count_before) {
            var_s4 = arg0_in;
            end = arg0_in + (count) * 4;
            loop_0: {
                t = (s16) func_8022B5E0(sp74, 2);
                sp74 += 2;
                *(s8 *)(*(u8 **)(var_s4 + 0x550) + 0x18) = (s8) t;
                if (t == 0) {
                    var_s1 = *(f32 **)(var_s4 + 0x550);
                    for (i = 0; i < 6; i++) {
                        bits = (u32) func_8022B5E0(sp74, 4);
                        var_s1[i] = *(f32 *)&bits;
                        sp74 += 4;
                    }
                } else if (t == 1) {
                    var_s1 = *(f32 **)(var_s4 + 0x550);
                    for (i = 0; i < 6; i++) {
                        bits = (u32) func_8022B5E0(sp74, 4);
                        var_s1[i] = *(f32 *)&bits;
                        sp74 += 4;
                    }
                } else if (t == 2) {
                    func_802238F0(sp88);
                    return;
                } else {
                    func_80231A24(&D_8032B518, t);
                    return;
                }
                var_s4 += 4;
            } if ((u32) var_s4 < (u32) end) { goto loop_0; }
        }
    }
    func_802238F0(sp88);
}
