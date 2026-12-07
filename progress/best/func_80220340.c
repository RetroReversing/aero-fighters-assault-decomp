void func_8022818C(void);
void func_8022975C(void *);
void func_80203C18(s32, s32);
void func_8021DDE4(void);
void func_8021F440(s32);
void func_802206A0(void);
void func_802207E8(s32, s32, s32, s32);
void func_80231A24(void *);
void func_802333B0(void);
s32 osVirtualToPhysical(s32, s32 **);
extern s32 D_8024E858;
extern s32 D_8024E86C;
extern u16 D_8024E874;
extern s32 D_8024E880;
extern s32 D_802537C0;
extern s32 D_8025BEA4;
extern s32 D_8025BEA8;
extern s32 *D_80273B90;
extern s32 D_80273B98;
extern s32 D_80273BA0;
extern s32 D_80273BA8;
extern s32 D_80273BB0;
extern s32 D_80273BB8;
extern s32 D_80273BC0;
extern s32 D_802744B4;
extern s32 *D_802744B8;
extern s32 D_80275A5C;

typedef struct {
    s32 w[16];
} Blk;

void func_80220340(void)
{
    s32 temp;
    Blk sp;
    Blk sp58;
    s32 *p;
    s32 *q;
    s32 i;
    s32 off;

    if (D_8024E86C == 1)
    {
        func_80231A24(&D_802537C0);
        return;
    }
    D_8024E86C = 1;
    func_80203C18(0, 0);
    p = D_80273B90;
    D_80273B90 = p + 2;
    p[0] = 0xBC000006;
    p[1] = 0;
    q = D_80273B90;
    D_80273B90 = q + 2;
    q[0] = 0xFF10013F;
    temp = &D_80273B90;
    temp = osVirtualToPhysical(D_8024E858, temp);
    q[1] = temp;
    func_802206A0();
    func_8021DDE4();
    func_802333B0();
    func_8021F440(1);
    func_8022818C();
    *(s32 *)((s8 *)&D_80273B98 + D_8024E874 * 4) = 0;
    *(s32 *)((s8 *)&D_80273BA0 + D_8024E874 * 4) = 0;
    *(s32 *)((s8 *)&D_80273BA8 + D_8024E874 * 4) = 0;
    *(s32 *)((s8 *)&D_80273BB0 + D_8024E874 * 4) = 0;
    *(s32 *)((s8 *)&D_80273BB8 + D_8024E874 * 4) = 0;
    D_8024E880 = 0;
    D_80275A5C = 0;
    D_80273BC0 = 0;
    i = 0;
    off = 0;
    if (D_802744B4 > 0)
    {
        do {
            i++;
            *(s32 *)((s8 *)D_802744B8 + off) |= 0x80000000;
            *(s32 *)(*(s32 *)((s8 *)D_802744B8 + off)) = 0;
            off += 4;
        } while (i < D_802744B4);
    }
    D_802744B4 = 0;
    (&D_8025BEA8)[-1] = D_8025BEA8 = 0;
    func_8022975C(&sp58);
    sp = sp58;
    func_802207E8(sp.w[0], sp.w[1], sp.w[2], sp.w[3]);
}
