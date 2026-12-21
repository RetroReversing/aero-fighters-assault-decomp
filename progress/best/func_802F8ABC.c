extern s32 gSlotBase;
extern u8 sTuningIndex;
extern s32 D_80328C00[7];
void func_80303610(s32, u8);
void updateMusicVolume(s32, f32);

typedef struct { s32 w[7]; } Blk7;

void func_802F8ABC(void *arg0) {
    f32 f;
char *__repair_addr;

    f32 sp18[10];
__repair_addr = (char *)(*(s32 *)((s8 *)arg0 + 0x4C));

    func_80303610(gSlotBase + 0x6B8, *(s16 *)(__repair_addr) & 0xFF);
    *(Blk7 *)sp18 = *(Blk7 *)D_80328C00;
    f = sp18[sTuningIndex];
    updateMusicVolume(gSlotBase + 0x6B8, f);
}
