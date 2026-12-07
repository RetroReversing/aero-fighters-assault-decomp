#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8021EC9C();
M2C_UNK func_8022149C(M2C_UNK *);
M2C_UNK func_80221B2C(M2C_UNK *);
M2C_UNK func_8022331C();
M2C_UNK func_8022337C();
M2C_UNK func_802233EC(M2C_UNK);
M2C_UNK func_8022342C(M2C_UNK);
M2C_UNK func_8022A848(f32 *, f32, f32, f32, f32);
M2C_UNK func_8023413C(s32);
M2C_UNK func_8028C474(void *);
M2C_UNK func_8028C7D4(void *);
M2C_UNK func_8028F07C(s32);
M2C_UNK func_80290414(void *, f32);
M2C_UNK func_802CE3B4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32, s32);
M2C_UNK func_802CE7E0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK math_mtx4Identity(M2C_UNK *);
extern u8 D_8032AA80;

void func_8028D6D0(void *arg0_in) {
    f32 sp98[16];
    f32 sp58[16];
    s8 *temp_v0_3;
  void *arg0;
  arg0 = arg0_in;

    func_8022331C();
    func_8022A848(sp98, 16.0f, 304.0f, 16.0f, 224.0f);
    func_80221B2C(sp98);
    math_mtx4Identity(sp58);
    func_8022149C(sp58);
    func_802233EC(0x04C20000);
    func_8022342C(0x200000);
    if ((M2C_FIELD(arg0, s16 *, 8) == 2) || (M2C_FIELD(arg0, s16 *, 8) == 3) || (M2C_FIELD(arg0, s16 *, 8) == 4) || (M2C_FIELD(arg0, s16 *, 8) == 5) || (M2C_FIELD(arg0, s16 *, 8) == 6)) {
        func_802CE7E0(0x19, 0x15, 0xD7, 0xC0);
    }
    if ((M2C_FIELD(arg0, s16 *, 8) == 3) || (M2C_FIELD(arg0, s16 *, 8) == 4) || (M2C_FIELD(arg0, s16 *, 8) == 5) || (M2C_FIELD(arg0, s16 *, 8) == 6)) {
        if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
            func_8028C474(arg0);
        } else {
            func_8028C7D4(arg0);
        }
    }
    if ((M2C_FIELD(arg0, s16 *, 8) == 2) && (D_8032AA80 != 0x1A)) {
        func_8028F07C(M2C_FIELD(arg0, s8 **, 0) + 0x78);
    }
    if ((M2C_FIELD(arg0, s16 *, 8) == 2) || (M2C_FIELD(arg0, s16 *, 8) == 3) || (M2C_FIELD(arg0, s16 *, 8) == 4) || (M2C_FIELD(arg0, s16 *, 8) == 5) || (M2C_FIELD(arg0, s16 *, 8) == 6)) {
        func_802CE3B4(0x19, 0x15, 0xD7, 0xC0, 0x80, 0x80, 0x80, 0xFF, 0x40, 0x40, 0x40, 0xFF, 2);
    }
    func_8021EC9C();
    func_8022337C();
    if ((M2C_FIELD(arg0, s16 *, 8) == 2) || (M2C_FIELD(arg0, s16 *, 8) == 3) || (M2C_FIELD(arg0, s16 *, 8) == 4) || (M2C_FIELD(arg0, s16 *, 8) == 5) || (M2C_FIELD(arg0, s16 *, 8) == 6)) {
        temp_v0_3 = M2C_FIELD(arg0, s8 **, 0);
        { f32 f = M2C_FIELD(temp_v0_3, f32 *, 0x32A8); func_80290414(temp_v0_3 + 0x78, f); }
    }
    if (M2C_FIELD(arg0, s16 *, 8) != 0) {
        func_8023413C(M2C_FIELD(arg0, s32 *, 0x5C));
        func_8023413C(M2C_FIELD(arg0, s32 *, 0x60));
        func_8023413C(M2C_FIELD(arg0, s32 *, 0x64));
        func_8023413C(M2C_FIELD(arg0, s32 *, 0x68));
        func_8023413C(M2C_FIELD(arg0, s32 *, 0x6C));
    }
}

