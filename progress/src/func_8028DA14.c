typedef struct {
    s32 a;
    s32 b;
    u8 c;
} Arg1;

typedef struct {
    u8 pad0[0x14];
    u8 unk14;
    u8 pad15[0x117];
    f32 unk12C;
    u8 pad130[0x8];
    Arg1 unk138[10];
    s32 unk1B0;
    u8 unk1B4;
    u8 unk1B5;
    u8 pad1B6[0x7A];
    u8 unk230;
} StructA;

s32 func_80205AA0(s32, s32);
s32 uvDobjSetFlags(s32, s32);
void initEnemyDisplay(StructA *, Arg1);
s32 setSelectorParams(u8, s32, s32, s32, s32);

void func_8028DA14(StructA *arg0, u8 arg1) {
    arg0->unk14 = arg1;
    if (arg0->unk14) {
        if (arg0->unk230 == 0) {
            func_80205AA0(1, 0xB);
        }
        uvDobjSetFlags(arg0->unk1B0, 0);
        arg0->unk12C = 1.0f;
        setSelectorParams(3U, 0, 1, 0, 0);
        return;
    }
    if (arg0->unk230 == 0) {
        func_80205AA0(1, 0);
    }
    initEnemyDisplay(arg0, arg0->unk138[arg0->unk1B4]);
    uvDobjSetFlags(arg0->unk1B0, 2);
    setSelectorParams(arg0->unk1B5, 0, 1, 0, 0);
}
