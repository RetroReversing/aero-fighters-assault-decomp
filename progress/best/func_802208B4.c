s32 func_80222E24();
s32 osVirtualToPhysical();
extern u16 gActiveBufferIdx;
extern s32 *gDisplayListPtr;
extern s32 gDrawItemCount[];

typedef struct {
    s32 w[16];
} Buf64;

s32 func_80222D4C(Buf64 sp);

void func_802208B4(Buf64 sp)
{
    s32 *temp_v0;
    s32 *sp4C;

    func_80222D4C(sp);
    temp_v0 = gDisplayListPtr;
    sp4C = temp_v0;
    gDisplayListPtr = temp_v0 + 2;
    *temp_v0 = 0x01030040;
    sp4C[1] = osVirtualToPhysical(func_80222E24(&gDisplayListPtr));
    gDrawItemCount[gActiveBufferIdx] += 1;
}
