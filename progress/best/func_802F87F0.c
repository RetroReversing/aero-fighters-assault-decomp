f64 func_80207130(s32);
void func_8021F35C(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8021F4E4();
void func_8021FCD0();
void func_8022149C(void *);
void func_80221B2C(void *);
void func_802230E4();
void func_8022331C();
void func_8022337C();
void func_802233EC(s32);
void math_mtx4Identity(void *);
void func_8022A848(void *, f32, f32, f32, f32);

void func_802F87F0(void *arg0) {
    u8 *temp_v0;
    u8 sp53;
    u8 sp52;
    u8 sp51;
    u8 sp50;
    char sp58[0x38];

    if (*(f32 *)(*(s8 **)((s8 *)arg0 + 0x44) + 4) <= (f32)(func_80207130(0) - *(f32 *)((s8 *)arg0 + 0x20))) {
        *((s8 *)arg0 + 0x1C) = 0;
    }
    func_8022331C();
    func_8022A848(sp58, 16.0f, 304.0f, 16.0f, 224.0f);
    func_80221B2C(sp58);
    math_mtx4Identity(sp58);
    func_8022149C(sp58);
    func_802233EC(0xC20FFF);
    temp_v0 = *(u8 **)((s8 *)arg0 + 0x44);
    sp53 = temp_v0[0];
    sp52 = temp_v0[1];
    sp51 = temp_v0[2];
    sp50 = temp_v0[3];
    func_8021F4E4();
    func_8021F35C(0, 0, 0, 0, 0, sp53, sp52, sp51, sp50);
    func_8021F35C(0x140, 0, 0, 0, 0, sp53, sp52, sp51, sp50);
    func_8021F35C(0x140, 0xF0, 0, 0, 0, sp53, sp52, sp51, sp50);
    func_8021F35C(0, 0xF0, 0, 0, 0, sp53, sp52, sp51, sp50);
    func_8021FCD0();
    func_802230E4();
    func_8022337C();
}
