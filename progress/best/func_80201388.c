s32 func_802011D0();
s32 func_80231C58();
extern char D_80251C90[];
extern char D_80251CA8[];
extern s32 D_80256DE4;
extern u16 D_80280BFA;
extern char D_80251CC0[];

u8 func_80201388(void) {
    u8 i;
    s32 pad;

    func_802011D0(D_80251C90);
    i = 0;
    do { if (D_80280BFA > 0) {
        do {
            if (*(u8 *)((u8 *)D_80256DE4 + (i * 0xB4 + 0xAC)) == 0) {
                func_802011D0(D_80251CA8, i, i * 0xB4);
                *(u8 *)((u8 *)D_80256DE4 + i * 0xB4 + 0xAC) = 1;
                return i;
            }
            i++;
        } while ((s32)i < (s32)D_80280BFA);
    } } while (0);
    func_80231C58(i, D_80251CC0, &D_80280BFA);
    return 0xFF;
}
