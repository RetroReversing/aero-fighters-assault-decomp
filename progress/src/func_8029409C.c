void copy_matrix(void *, void *);
void func_8022A0D0(void *, f32, f32, f32);
void func_802FA278();
void func_802FA298();
void math_mtx4Identity(float *);
s32 func_80200B20(s32, s32, f32);
s32 func_8021B4B0();
s32 func_8022A614();
s32 drawStaffRoll();
s32 func_80304B04(f32 *, s32, f32);
extern s32 D_8032AA74;
extern f32 D_8033FB00;
extern f32 D_8033FB04;
extern f32 D_8033FB08;
extern f32 D_8033FB0C;
extern char D_803481A0[];

s32 func_8029409C(u8 *arg0, s32 arg1, f32 arg2) {
    s32 spEC;
    s32 sp20;
    f32 *sp24;
    f32 *sp24_a1;
    s32 sp20_a1;
    
    
    u8 spAC[0x30];

    spEC = D_8032AA74;
    *(f32 *)(arg0 + 0x1C) += arg2;
    if (arg0[0xD0] != 0) {
      u8 sp6C[0x40];
        if (*(f32 *)(arg0 + 0x118) >= 1.0f) {
            *(f32 *)(arg0 + 0x118) -= 1.0f;
        }
        sp24_a1 = (f32 *)(arg0 + 0xD4);
        *(f32 *)(arg0 + 0x118) += *(f32 *)(arg0 + 0x11C);
        *(f32 *)(arg0 + 0x11C) += D_8033FB00;
        if (*(f32 *)(arg0 + 0x11C) < 0.0f) {
            *(f32 *)(arg0 + 0x11C) = 0.0f;
        } else if (D_8033FB04 < *(f32 *)(arg0 + 0x11C)) {
            *(f32 *)(arg0 + 0x11C) = D_8033FB08;
        }
        math_mtx4Identity(sp24_a1);
        func_80304B04(sp24_a1, *(s32 *)(arg0 + 0x124), *(f32 *)(arg0 + 0x118));
        copy_matrix(sp6C, sp24_a1);
        func_8022A0D0(sp6C, 0.0f, -50.0f, 0.0f);
        func_802FA298(spEC + 0x10, sp6C);
        sp20_a1 = spEC + 0x10;
        func_802FA278(sp20_a1, sp6C);
        func_8022A614(spAC, sp24_a1, sp6C);
        func_802FA298(sp20_a1, spAC);
        func_8021B4B0(*(s32 *)(arg0 + 0xC8), 0, sp24_a1);
    }
    if (arg0[0x12E] != 0) {
      u8 sp28[0x44];
        func_802FA278(spEC + 0x10, sp28);
        sp20 = spEC + 0x10;
        func_8022A614(spAC, arg0 + 0x80, sp28);
        func_802FA298(sp20, spAC);
    }
    if (arg0[0xC1] != 0) {
        *(f32 *)(arg0 + 0xC4) -= D_8033FB0C;
        if (*(f32 *)(arg0 + 0xC4) < 0.0f) {
            *(f32 *)(arg0 + 0xC4) = 0.0f;
        } else if (*(f32 *)(arg0 + 0xC4) > 1.0f) {
            *(f32 *)(arg0 + 0xC4) = 1.0f;
        }
        func_80200B20(*(s32 *)(arg0 + 0x78), 0x24, *(f32 *)(arg0 + 0xC4));
    }
    if (arg0[0x12F] != 0) {
        sp24 = (f32 *)(arg0 + 0x80);
        func_8022A0D0(arg0 + 0x80, 0.0f, -0.5f, 0.0f);
        func_8021B4B0(*(s32 *)(arg0 + 0x78), 0, sp24);
    }
    drawStaffRoll(D_803481A0);
    return 1;
}
