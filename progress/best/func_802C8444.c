void func_8029025C(void *, unsigned short);
void func_802AFEF0(u8 *, s32, f32, f32, f32);
void func_803096C0(f32);
s32 func_803183A0(void *);
f64 func_80207130();
s32 func_8021B838(s32, s32);
void *func_802AEDD4(u8 *);
s32 func_802F9668(u8 *, s32);
s32 func_802FA148(u8 *, s32);

void func_802C8444(u8 *arg0) {
    s32 sp50[12];
    u8 *sp4C;
    s32 sp80;
    f32 sp84;
    f32 sp88;
    u8 *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;
    s16 temp_v0;

    u8 *base;
    base = arg0 + 0x7FFF;
    temp_v0 = *(s16 *)(base + 0x15B7);
    if (temp_v0 == 5) {
        func_803096C0(*(f32 *)(*(u8 **)(arg0 + 0x14) + 0x32A8));
        temp_v0_2 = *(u8 **)(arg0 + 0x14);
        *(f32 *)(temp_v0_2 + 0x7A0) = *(f32 *)(temp_v0_2 + 0x32AC) - *(f32 *)(temp_v0_2 + 0x32A8);
        func_8029025C(*(u8 **)(arg0 + 0x14) + 0x78, 6U);
        func_802F9668(*(u8 **)(arg0 + 0x14) + 0x10, 0xB);
        func_802FA148(*(u8 **)(arg0 + 0x14) + 0x10, 0xB);
        *(s16 *)((arg0 + 0x7FFF) + 0x15B7) = 6;
        return;
    }
          if (temp_v0 != 2) {
    f32 *temp;
              temp = (f32 *)(arg0 + 0x9514);
              if (temp_v0 != 7) {
                  return;
              }
              if (1.0 < func_80207130(0) - *((f32 *)(arg0 + 0x9514))) {
                  func_8021B838(func_803183A0(arg0 + 0x70), 0);
              }
              if (3.0 < func_80207130(0) - *(f32 *)(arg0 + 0x9514)) {
                  *(s16 *)((arg0 + 0x7FFF) + 0x15B7) = 5;
              }
              return;
          }
          sp4C = func_802AEDD4(*(u8 **)(arg0 + 0x14));
          temp_v1 = *(void **)(arg0 + 0x210);
          ((void (*)(void *, s32 *))(*(s32 *)((s8 *)temp_v1 + 0x64)))((s8 *)(*(s16 *)((s8 *)temp_v1 + 0x60) + arg0) + 0x70, sp50);
          func_802AFEF0(*(u8 **)(arg0 + 0x14), (s32)(arg0 + 0x70), sp80, sp84 - 1800.0f, sp88);
          temp_v1_2 = *(void **)(sp4C + 0x1A0);
          ((void (*)(void *, s32))(*(s32 *)((s8 *)temp_v1_2 + 0xAC)))((s8 *)(*(s16 *)((s8 *)temp_v1_2 + 0xA8) + sp4C), 0);
          *(f32 *)(arg0 + 0x9514) = (f32) func_80207130(0);
          *(s16 *)((arg0 + 0x7FFF) + 0x15B7) = 7;
          return;
}
