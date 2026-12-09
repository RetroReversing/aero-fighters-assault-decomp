void * func_802AAD80(s32);
void func_80312410(void *);
void func_80318D84(void *, s32, s32, s32);
void func_80318C1C(void *, s32);
void *func_802AED6C(s32, s32);
void *func_802AEDD4(s32, s32);
s32 func_80309964();
s32 func_80312504(void *, void *);
s32 func_80312838(void *, void *);
extern f32 D_803470F8;
extern f32 D_803470FC;
extern f32 D_80347100;
extern f32 D_80347104;
extern f32 D_80347108;
extern f32 D_8034710C;
extern f32 D_80347110;
extern f32 D_80347114;
extern f32 D_80347118;
extern f32 D_8034711C;
extern f32 D_80347120;
extern f32 D_80347124;

s32 func_80313374(void *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    f32 sp2C;
    f32 sp28;
    f32 sp24;
    f32 sp20;
    u32 k;
    void *temp_v0;
    void *temp_v0_2;
    s32 temp;

    switch (*(s32 *)((s8 *)arg0 + 0x3F8)) {
    case 3:
        sp2C = D_803470F8;
        sp28 = D_803470FC;
        sp24 = D_80347100;
        k = 0x43A50000;
        sp20 = *(f32 *)&k;
        break;
    case 4:
        sp2C = D_80347104;
        sp28 = D_80347108;
        k = 0x42960000;
        sp24 = *(f32 *)&k;
        k = 0x43160000;
        sp20 = *(f32 *)&k;
        break;
    case 1:
        k = 0x44E10000;
        sp2C = *(f32 *)&k;
        sp28 = D_8034710C;
        k = 0x432F0000;
        sp24 = *(f32 *)&k;
        k = 0x41F00000;
        sp20 = *(f32 *)&k;
        break;
    case 2:
        sp2C = D_80347110;
        sp28 = D_80347114;
        sp24 = D_80347118;
        k = 0x43160000;
        sp20 = *(f32 *)&k;
        break;
    case 6:
        sp2C = D_8034711C;
        sp28 = D_80347120;
        k = 0x435C0000;
        sp24 = *(f32 *)&k;
        k = 0xC30A0000;
        sp20 = *(f32 *)&k;
        break;
    case 7:
        sp2C = D_80347124;
        k = 0x43E10000;
        sp24 = *(f32 *)&k;
        k = 0x43870000;
        sp20 = *(f32 *)&k;
        sp28 = 0.0f;
        break;
    }
    temp_v0 = *(void **)((s8 *)arg3 + 0x1A0);
    ((void (*)(void *, s32))(*(s32 *)((s8 *)temp_v0 + 0xB4)))(arg3 + *(s16 *)((s8 *)temp_v0 + 0xB0), 4);
    func_80318D84(arg3, *(s32 *)&sp2C, *(s32 *)&sp28, *(s32 *)&sp24);
    func_80318C1C(arg3, *(s32 *)&sp20);
    *(s8 *)((s8 *)func_802AEDD4(*(s32 *)((s8 *)arg0 + 0x14), 1) + 0x968) = 0;
    temp_v0_2 = func_802AED6C(*(s32 *)((s8 *)arg0 + 0x14), 1);
    temp = *(s32 *)((s8 *)temp_v0_2 + 0x78) & ~0x6000;
    *(s32 *)((s8 *)temp_v0_2 + 0x78) = temp;
    switch (*(s32 *)((s8 *)arg0 + 0x3F8)) {
    case 1:
    case 2:
    case 3:
    case 4:
        func_80312410(arg0);
        break;
    case 6:
        func_80312504(arg0, temp_v0_2);
        break;
    case 7:
        *(s32 *)((s8 *)temp_v0_2 + 0x78) = *(s32 *)((s8 *)temp_v0_2 + 0x78) & ~0x1000;
        *(s16 *)((s8 *)arg0 + 0x3F4) = 0;
        func_80312838(arg0, temp_v0_2);
        break;
    }
    if ((*(s32 *)((s8 *)arg0 + 0x3F8) == 7) || (*(s32 *)((s8 *)arg0 + 0x3F8) == 2) || (*(s32 *)((s8 *)arg0 + 0x3F8) == 4)) {
        func_802AAD80(*(s32 *)((s8 *)arg0 + 0x14));
    }
    func_80309964();
    return 1;
}
