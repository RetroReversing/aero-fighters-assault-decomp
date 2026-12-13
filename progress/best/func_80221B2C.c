typedef struct { s32 f[16]; } Blk;
s32 func_802208B4(s32, s32, s32, s32);
s32 copy_matrix(void *, s32);
s32 func_802291F8(void *, void *);
s32 func_802297A8(void *, void *, void *);
extern s32 gViewMatrix[];
extern s32 gModelMatrix[];

void func_80221B2C(s32 arg0)
{
    Blk dst;
    Blk sp48;
    Blk sp88;

    copy_matrix(gModelMatrix, arg0);
    func_802297A8(&sp88, gModelMatrix, gViewMatrix);
    func_802291F8(&sp48, &sp88);
    dst = sp48;
    func_802208B4(dst.f[0], dst.f[1], dst.f[2], dst.f[3]);
}
