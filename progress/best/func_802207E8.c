s32 func_80222D4C();
s32 func_80222E24();
s32 osVirtualToPhysical();
extern u16 D_8024E874;
extern s32 *D_80273B90;
extern s32 D_80273BB0[];

typedef struct {
    s32 w[15];
} Buf60;

void func_802207E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    Buf60 sp;
    s32 *sp4C;
    s32 *temp_v0;

    sp = *(Buf60 *)&arg0;
    func_80222D4C(sp.w[0], sp.w[1], sp.w[2], sp.w[3]);
    temp_v0 = D_80273B90;
    D_80273B90 = temp_v0 + 2;
    *temp_v0 = 0x01020040;
    sp4C = temp_v0;
    sp4C[1] = osVirtualToPhysical(func_80222E24(&D_80273B90));
    D_80273BB0[D_8024E874] += 1;
}
