s32 func_802215C8(void *, s32, s32, s32, f32, f32, f32, f32, f32, f32);
s32 func_8022A2F0();
s32 func_80231A24();
extern u16 D_8024E874;
extern char D_80253854[];
extern u8 *D_80273B90;
extern s32 D_80273BC0;
extern char D_80273BC8[];
extern char D_802743B0[];

void func_802219B8(void *arg0_in)
{
  u8 *p80273B90;
  
    s32 sp38[4];
    f32 sp48[3];
    s32 sp68[3];
    u8 *temp_v0;
    u8 *temp_v0_2;

    if (D_80273BC0 >= 0x1E) {
        func_80231A24(D_80253854);
        return;
    }
    func_8022A2F0(sp38, D_802743B0);
    func_802215C8(D_80273BC8 + (D_8024E874 * 0x3C0) + (D_80273BC0 << 5), sp68[0], sp68[1], sp68[2],
                  *(f32 *)((s8 *)arg0_in + 0x30), *(f32 *)((s8 *)arg0_in + 0x34), *(f32 *)((s8 *)arg0_in + 0x38),
                  sp48[0], sp48[1], sp48[2]);
    do {
        p80273B90 = D_80273B90;
        temp_v0 = p80273B90;
        D_80273B90 = temp_v0 + 8;
    } while (0);
    *(s32 *)temp_v0 = 0x03840010;
    *(u8 **)(temp_v0 + 4) = D_80273BC8 + (D_8024E874 * 0x3C0) + (D_80273BC0 << 5);
    p80273B90 = D_80273B90;
    temp_v0_2 = p80273B90;
    D_80273B90 = temp_v0_2 + 8;
    *(s32 *)temp_v0_2 = 0x03820010;
    *(u8 **)(temp_v0_2 + 4) = D_80273BC8 + (((D_8024E874 << 4) - D_8024E874) << 6) + (D_80273BC0 << 5) + 0x10;
    D_80273BC0 += 1;
}
