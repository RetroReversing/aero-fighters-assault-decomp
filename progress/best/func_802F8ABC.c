extern s32 D_8032AA74;
extern u8 D_80348B9F;
extern s32 D_80328C00[7];
void func_80303610(s32, u8);
void func_8030363C(s32, f32);

typedef struct { s32 w[7]; } Blk7;

void func_802F8ABC(void *arg0) {
    f32 sp18[10];
    f32 f;
    func_80303610(D_8032AA74 + 0x6B8, *(s16 *)(*(s32 *)((s8 *)arg0 + 0x4C)) & 0xFF);
    *(Blk7 *)sp18 = *(Blk7 *)D_80328C00;
    f = sp18[D_80348B9F];
    func_8030363C(D_8032AA74 + 0x6B8, f);
}
