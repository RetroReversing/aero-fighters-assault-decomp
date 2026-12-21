void uvDobjSetModel(s32, s32);
void getEntityPartMatrix(s32, s32, void *);
void uvDobjGetPosm(s32, s32, void *);
void uvDobjSetFlags(s32, s32);
s32 func_802AA424(s32, s32, s32, s32);
void func_802D6DC4(void *, s32, f32, void *);
void func_802D6EA0(void *);
extern u8 D_8032B564[];
extern u8 D_8032B57C[];
extern u8 D_8032B594[];
extern u8 D_8032B5B4[];
extern f32 D_8032B5EC[];
extern f32 D_8032B604[];
extern s32 gVehicleManager;
extern f32 D_8034730C;
extern f32 D_80347310;

void func_80315544(u8 *arg0) {
    u8 phase;
    f32 sp2C[4][4];

    if (*(f32 *)(arg0 + 0xDC0) < *(f32 *)(arg0 + 0xDBC)) {
        arg0[0xDBA]++;
        if (arg0[0xDBA] == 0x15) {
            arg0[0xDB8] = 2;
            arg0[0xDBA] = 0;
            arg0[0xDB9] = D_8032B594[arg0[0xDBA]];
            *(f32 *)(arg0 + 0xDBC) = 0.0f;
            *(f32 *)(arg0 + 0xDC0) = (f32)D_8032B5B4[arg0[0xDB9]];
            *(f32 *)(arg0 + 0xDC4) = D_8034730C;
            *(f32 *)(arg0 + 0xDC8) = 0.0f;
            uvDobjGetPosm(*(s32 *)(arg0 + 4), 0, sp2C);
            uvDobjSetModel(*(s32 *)(arg0 + 4), 0x12F);
            uvDobjSetFlags(*(s32 *)(arg0 + 4), 3);
            getEntityPartMatrix(*(s32 *)(arg0 + 4), 0, sp2C);
            func_802AA424(gVehicleManager, *(s32 *)(arg0 + 4), 1, *(s32 *)(arg0 + 0x14));
            func_802AA424(gVehicleManager, *(s32 *)(arg0 + 4), 2, *(s32 *)(arg0 + 0x14));
            func_802AA424(gVehicleManager, *(s32 *)(arg0 + 4), 4, *(s32 *)(arg0 + 0x14));
            func_802AA424(gVehicleManager, *(s32 *)(arg0 + 4), 6, *(s32 *)(arg0 + 0x14));
        }
        arg0[0xDB9] = D_8032B564[arg0[0xDBA]];
        if (arg0[0xDB9] == 3) {
            func_802D6DC4(arg0 + 0x1A4, 1, 2000.0f, D_8032B5EC);
            *(f32 *)(arg0 + 0xDCC) = 0.0f;
        } else if (arg0[0xDB9] == 4) {
            func_802D6DC4(arg0 + 0x1A4, 2, 1500.0f, D_8032B604);
            *(f32 *)(arg0 + 0xDCC) = 0.0f;
        } else {
            *(f32 *)(arg0 + 0xDC4) = D_80347310;
            func_802D6EA0(arg0 + 0x1A4);
        }
        *(f32 *)(arg0 + 0xDBC) = 0.0f;
        *(f32 *)(arg0 + 0xDC0) = (f32)D_8032B57C[arg0[0xDBA]];
        *(f32 *)(arg0 + 0xDD0) = 0.0f;
    }
}
