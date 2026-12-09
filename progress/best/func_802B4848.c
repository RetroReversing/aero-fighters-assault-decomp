void copy_matrix(void *, void *);
void func_8021E66C(s32);
void func_8022331C(void);
void func_8023413C(s32);
void update_rgba(u8, u8, u8, u8);
s32 func_8021E87C(s32, s32, void *);
s32 func_8021F6F8(s32, s32, s32, s32, f32, f32, f32, f32);
s32 func_80221F44(s32, f32, f32, s32);
s32 func_8022337C();
s32 func_802233EC(s32);
s32 func_8022342C(s32);
s32 func_80223468(s32);
s32 func_8023072C(void *, void *, s32);
s32 func_802344F4(s32, s32, s32, s32, s32, s32, s32);
extern s32 D_80326804;
extern u8 D_8032AA80;
extern f32 D_80341670;
extern f32 D_80341674;
extern f32 D_80341678;

void func_802B4848(void *arg0, f32 arg1) {
    s32 sp8C;
    s32 spA8;
    
    s32 spC8;
    f32 k_8p0;
    f32 spB8[2];
    f32 sp78[4][4];
    f32 sp70[2];
    f32 sp60[2];
    s32 sp40;
    f32 temp_fv0;
    f32 var_fa0;
    f32 var_fs0;
    s32 temp_ft1;
    
    s32 var_s0;
    s32 var_t0;
    
    s32 var_v0_2;
    s32 var_v0_3;
    u8 temp_v0;
    s32 temp;

    if (*(s32 *)((s8 *)arg0 + 0x78) & 0x20)
    {
        s32 var_v0_c;
        temp = *(s32 *)((s8 *)*(void **)arg0 + 0x7168);
        if (temp == 4)
        {
            arg1 += D_80341670;
        }
        func_8022331C();
        copy_matrix(sp78, (s8 *)*(void **)arg0 + 0x7174);
        temp = 0;
        if (D_8032AA80 == 0xC)
        {
            var_v0_c = 1;
        }
        else
        {
          var_v0_c = temp;
        }
        if (var_v0_c != 0)
        {
            temp = *(s32 *)((s8 *)arg0 + 0xC);
            if (temp == 0)
            {
                sp60[1] = 154.0f;
                sp60[0] = 194.0f;
            }
            else
            {
                sp60[1] = 50.0f;
                sp60[0] = 90.0f;
            }
            var_fs0 = 195.0f;
            var_fs0 += 5.0f;
        }
        else
        {
            var_fs0 = 244.0f;
            sp60[1] = 84.0f;
            sp60[0] = 164.0f;
            func_8022342C(0x400000);
        }
        k_8p0 = 8.0f;
        temp_fv0 = ((arg1 * k_8p0) / 99.0f) + 1.5f;
        spB8[1] = 44.0f + temp_fv0;
        spB8[0] = 4.0f + temp_fv0;
        func_80223468(0x7B);
        func_80221F44(0, 1.0f, 0.0f, 0x3F116873);
        func_8021F6F8((s32) var_fs0, (s32) (var_fs0 + 8.0f), (s32) sp60[1], (s32) sp60[0], k_8p0 * 0.125f, 0.0f, spB8[0] * 0.125f, spB8[1] * 0.125f);
        func_802233EC(0x400000);
        temp_v0 = D_8032AA80;
        sp70[1] = sp78[0][0];
        sp70[0] = sp78[1][1];
        if ((temp_v0 != 0xC) && (*(s32 *)((s8 *)arg0 + 0x78) & 0x40))
        {
            func_8023413C(*(s32 *)((s8 *)arg0 + 0x14));
        }
        sp40 = (s32) ((D_80341674 * sp70[1]) + spA8 + 3.0f);
        var_t0 = sp40;
        switch (temp_v0){case 0xC:{
            var_v0_2 = 1;
        }break;default:{
            var_v0_2 = 0;
        }break;}
        if (var_v0_2 != 0)
        {
            var_t0 = sp40 + 0xA;
        }
        if (*(s32 *)((s8 *)arg0 + 0x78) & 0x20)
        {
            func_802344F4(*(s32 *)((s8 *)arg0 + 0x24), 9, 0x29, 2, var_t0, (s32) ((126.0f * sp70[0]) + var_t0), 0);
            func_8023413C(*(s32 *)((s8 *)arg0 + 0x24));
        }
        if (!(*(s32 *)((s8 *)arg0 + 0x78) & 0x40))
        {
            func_8022337C(*(s32 *)((s8 *)arg0 + 0x78));
            return;
        }
        if (D_8032AA80 == 0xC)
        {
            var_v0_3 = 1;
        }
        else
        {
          var_v0_3 = 0;
        }
        if (var_v0_3 != 0)
        {
            func_8021E66C(5);
        }
        else
        {
            func_8021E66C(4);
        }
        func_8022337C();
        update_rgba(0xFF, 0xFF, 0xFF, 0x64);
        var_s0 = 0;
        temp_ft1 = (s32) arg1;
        sp40 = temp_ft1 - 0xD5;
        do
        {
            if ((var_s0 >= sp40) && ((temp_ft1 + 0xE1) >= var_s0))
            {
                func_8023072C(&spC8, &D_80326804, var_s0);
                func_8021E87C((s32) ((254.0f * sp70[1]) + spA8), (s32) (((119.0f + ((f32) (var_s0 - temp_ft1) * 16.0f * D_80341678)) * sp70[0]) + var_t0), &spC8);
            }
            var_s0 += 0x64;
        } while (var_s0 != 0x4E20);
    }
}
