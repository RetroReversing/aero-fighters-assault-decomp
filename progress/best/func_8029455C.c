typedef struct { s32 w[0x138 / 4]; } Blk;
s32 func_8021ACB0(s32, s16);
s32 func_8021B4B0(s32, s32, void *);
s32 func_8021B838(s32, s32);
s32 func_80304978();
s32 func_803049E4(s32, void *);
extern Blk D_80323E64;
extern f32 D_8033FB20;

void func_8029455C(u8 *arg0_in) {
  u8 * arg0;
    u8 *end;
    u8 *var_s0;
    Blk sp2C;
  arg0 = arg0_in;

    sp2C = D_80323E64;
    end = (u8 *)&sp2C;
    end += 0x138;
    *(s8 *)(arg0 + 0xCC) = 1;
    *(f32 *)(arg0 + 0x118) = 0.0f;
    *(f32 *)(arg0 + 0x11C) = D_8033FB20;
    func_8021ACB0(*(s32 *)(arg0 + 0xC8), *(s16 *)(arg0 + 0x114));
    func_8021B838(*(s32 *)(arg0 + 0xC8), 2);
    *(s32 *)(arg0 + 0x124) = func_80304978();
    var_s0 = (u8 *)&sp2C;
    __repair_rows: {
        func_803049E4(*(s32 *)(arg0 + 0x124), var_s0);
        var_s0 += 0x18;
    }
if (var_s0 != end) goto __repair_rows;
    func_8021B4B0(*(s32 *)(arg0 + 0xC8), 0, arg0 + 0xD4);
}
