s32 uvDobjSetModel();
s32 getEntityPartMatrix();
s32 func_8021B6D4();
s32 uvDobjSetFlags();
s32 func_802AA424();
s32 func_802D6DC4();
s32 func_802D6EA0();
extern u8 D_8032B564[];
extern u8 D_8032B57C[];
extern u8 D_8032B594[];
extern u8 D_8032B5B4[];
extern f32 D_8032B5EC[];
extern f32 D_8032B604[];
extern s32 D_8032B734;
extern f32 D_8034730C;
extern f32 D_80347310;

void func_80315544(u8 *arg0) {
    f32 var_ft3;
    u32 temp_v1;
    s32 sp2C[15];
    s32 temp_t0_1;
    u8 temp_t0_2;

    if ((*(f32 *)((s8 *)arg0 + 0xDC0)) < (*(f32 *)((s8 *)arg0 + 0xDBC))) {
        (*(u8 *)((s8 *)arg0 + 0xDBA)) = (*(u8 *)((s8 *)arg0 + 0xDBA)) + 1;
        do { do { temp_t0_1 = (u8)((*(u8 *)((s8 *)arg0 + 0xDBA))); } while (0); } while (0);
        if (((u8) temp_t0_1) == 0x15) {
            (*(s8 *)((s8 *)arg0 + 0xDB8)) = 2;
            do { do { do { temp_t0_1 = D_8032B594[0 & 0xFF]; } while (0); } while (0); } while (0);
            (*(u8 *)((s8 *)arg0 + 0xDBA)) = 0U;
            (*(u8 *)((s8 *)arg0 + 0xDB9)) = ((u8) temp_t0_1);
            (*(f32 *)((s8 *)arg0 + 0xDBC)) = 0.0f;
            (*(f32 *)((s8 *)arg0 + 0xDC0)) = ((f32) (u32) D_8032B5B4[((u8) temp_t0_1)]); (*(f32 *)((s8 *)arg0 + 0xDC4)) = D_8034730C; (*(f32 *)((s8 *)arg0 + 0xDC8)) = 0.0f;
            func_8021B6D4((*(s32 *)((s8 *)arg0 + 4)), 0, sp2C);
            uvDobjSetModel((*(s32 *)((s8 *)arg0 + 4)), 0x12F);
            uvDobjSetFlags((*(s32 *)((s8 *)arg0 + 4)), 3);
            getEntityPartMatrix((*(s32 *)((s8 *)arg0 + 4)), 0, sp2C);
            func_802AA424(D_8032B734, (*(s32 *)((s8 *)arg0 + 4)), 1, (*(s32 *)((s8 *)arg0 + 0x14)));
            func_802AA424(D_8032B734, (*(s32 *)((s8 *)arg0 + 4)), 2, (*(s32 *)((s8 *)arg0 + 0x14)));
            func_802AA424(D_8032B734, (*(s32 *)((s8 *)arg0 + 4)), 4, (*(s32 *)((s8 *)arg0 + 0x14)));
            func_802AA424(D_8032B734, (*(s32 *)((s8 *)arg0 + 4)), 6, (*(s32 *)((s8 *)arg0 + 0x14)));
            do { do { do { temp_t0_1 = (*(u8 *)((s8 *)arg0 + 0xDBA)); } while (0); } while (0); } while (0);
        }
        (*(u8 *)((s8 *)arg0 + 0xDB9)) = D_8032B564[((u8) temp_t0_1)];
        temp_t0_2 = (*(u8 *)((s8 *)arg0 + 0xDB9));
        temp_v1 = temp_t0_2;
        if (temp_v1 == 3) {
            func_802D6DC4(arg0 + 0x1A4, 1, 0x44FA0000, D_8032B5EC);
            (*(f32 *)((s8 *)arg0 + 0xDCC)) = 0.0f;
        } else if (temp_v1 == 4) {
            func_802D6DC4(arg0 + 0x1A4, 2, 0x44BB8000, D_8032B604);
            (*(f32 *)((s8 *)arg0 + 0xDCC)) = 0.0f;
        } else {
            (*(f32 *)((s8 *)arg0 + 0xDC4)) = D_80347310;
            func_802D6EA0(arg0 + 0x1A4);
        }
        (*(f32 *)((s8 *)arg0 + 0xDBC)) = 0.0f;
        (*(f32 *)((s8 *)arg0 + 0xDC0)) = ((f32) (u32) D_8032B57C[(*(u8 *)((s8 *)arg0 + 0xDBA))]);
        (*(f32 *)((s8 *)arg0 + 0xDD0)) = 0.0f;
    }
}
