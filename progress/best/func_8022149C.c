typedef s32 M2C_UNK;
s32 func_802207E8(s32, s32, s32, s32);
s32 func_802208B4(s32, s32, s32, s32);
s32 copy_matrix(void *, void *);
s32 func_802291F8(void *, void *);
s32 func_8022975C(void *);
s32 func_802297A8(void *, void *, void *);
s32 func_80229CD4(void *, s32, s32);
s32 math_mtx4Identity(void *);
extern s32 gViewMatrix;
extern s32 gModelMatrix;

typedef struct { s32 w[16]; } Blk64;

void func_8022149C(void *arg0) {
    Blk64 sp;
    Blk64 spC8;
    Blk64 sp88;
    Blk64 sp48;

    copy_matrix(&gViewMatrix, arg0);
    copy_matrix(&sp48, &gViewMatrix);
    math_mtx4Identity(&sp88);
    func_80229CD4(&sp88, 0xBFC90FDA, 0x78);
    func_802297A8(&gViewMatrix, &sp88, &sp48);
    func_802297A8(&sp48, &gModelMatrix, &gViewMatrix);
    func_802291F8(&spC8, &sp48);
    sp = spC8;
    func_802208B4(sp.w[0], sp.w[1], sp.w[2], sp.w[3]);
    func_8022975C(&spC8);
    sp = spC8;
    func_802207E8(sp.w[0], sp.w[1], sp.w[2], sp.w[3]);
}
