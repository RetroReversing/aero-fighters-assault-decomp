void copy_matrix(void *, void *);
void func_8022A0D0(void *, f32, f32, f32);
f32 func_80234B48(f32);
f32 func_8023499C();
s32 func_802DA328(void *);
f32 func_802DA3D0(void *, s32, s32);
s32 func_802DA46C(void *);
extern f32 D_803439D4;
extern f64 D_803439D8;

void func_802D9D18(u8 *arg0) {
    s16 dead_count_0 = 0;
    s16 dead_count_1 = 0;
    s16 dead_count_2 = 0;
    s16 dead_count_3 = 0;
    s32 sp6C;
    s32 sp68;
    u8 sp38[0x30];
    s32 sp70;
    u8 sp33;
    void *sp20;
    s32 temp_v0;

    sp20 = arg0 + 0x2C;
    do { copy_matrix(sp38, sp20);        dead_count_0++;
        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
 } while (0);
    func_8022A0D0(sp38, 0.0f, -1.5f, 0.0f);
    sp33 = (*(f32 *)(arg0 + 0x64) - func_802DA3D0(arg0, sp68, sp6C)) >= 70.0f;
    temp_v0 = func_802DA46C(arg0);
    if (sp33 && (*(u8 *)(arg0 + 0x24) == 4)) {
        *(u8 *)(arg0 + 0x24) = 3;
        *(f32 *)(arg0 + 0x1C) = 0.0f;
        return;
    }
    if (sp33 || (temp_v0 != 0) || (func_8023499C() < *(f32 *)(arg0 + 0x88))) {
        *(u8 *)(arg0 + 0x24) = 5;
        *(f32 *)(arg0 + 0x18) = (func_8023499C() - 0.5f) * D_803439D4 * 2.0f;
        return;
    }
    func_8022A0D0(sp20, 0.0f, -func_80234B48(*(f32 *)(arg0 + 0xC)) * *(f32 *)(arg0 + 0x8C), 0.0f);
    *(f32 *)(arg0 + 0x64) = func_802DA3D0(arg0, *(s32 *)(arg0 + 0x5C), *(s32 *)(arg0 + 0x60));
    if ((f64)func_8023499C() < D_803439D8) {
        func_802DA328(arg0);
        *(u8 *)(arg0 + 0x24) = 4;
    }
}
