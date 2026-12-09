typedef struct { s32 w[16]; } Blob;
s32 func_80228EB0();
s32 func_80231C58();
extern s16 D_8024E884;
extern u16 D_8024E874;
extern s32 D_802743A8[];
extern char D_80280BE0[];
extern char D_802538D0[];

void func_80222D4C(Blob b) {
    D_8024E884 += 1;
    if (func_80231C58(D_8024E884, D_802538D0, D_80280BE0 + 2) != 0) {
        D_8024E884 -= 1;
        return;
    }
    func_80228EB0(D_802743A8[D_8024E874] + (D_8024E884 << 6), D_802538D0, b);
}
