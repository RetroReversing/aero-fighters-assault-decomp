typedef struct {
    s32 w[16];
} Blk;

void func_80222D4C(s32, s32, s32, s32);
s32 func_80222E24(void);
s32 osVirtualToPhysical(s32);
extern u16 gActiveBufferIdx;
extern u32 *gDisplayListPtr;
extern s32 gDrawItemCount[];
extern s32 gDrawItemCountB[];

void func_80222FE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, u8 arg16) {
    Blk blk;
    u8 sp4B;
    u8 var_t0;
    s32 temp_v0;
    u32 *dl;
    s32 idx;

    blk = *(Blk *)&arg0;
    func_80222D4C(blk.w[0], blk.w[1], blk.w[2], blk.w[3]);
    if (arg16 != 0)
    {
        var_t0 = 4;
    }
    else
    {
      var_t0 = 0;
    }
    sp4B = var_t0;var_t0=0;
    temp_v0 = osVirtualToPhysical(func_80222E24());
    dl = gDisplayListPtr;
    gDisplayListPtr = dl + 2;
    dl[0] = ((u32)sp4B << 16) | 0x01000040;
    dl[1] = temp_v0;
    idx = gActiveBufferIdx;
    gDrawItemCount[idx] += 1;
    gDrawItemCountB[idx] += 1;
}
