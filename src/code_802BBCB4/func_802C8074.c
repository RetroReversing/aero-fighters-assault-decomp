#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad0[0xFA4]; Vec3f pos[(0x1088-0xFA4)/0xC]; f32 a[(0x10D4-0x1088)/4]; f32 b[(0x1120-0x10D4)/4]; s32 idx; } Obj;
void func_802D0154(void *, f32, s32);
s32 math_mtx4Identity(void *);
extern f32 D_80341EF8[];
extern f32 D_80341EFC[];
void func_802C8074(Obj *arg0, f32 (*arg1)[4]) {
    math_mtx4Identity(arg1);
    arg1[3][0] = arg0->pos[arg0->idx].x;
    arg1[3][1] = arg0->pos[arg0->idx].y;
    arg1[3][2] = arg0->pos[arg0->idx].z;
    func_802D0154(arg1, arg0->a[arg0->idx] * D_80341EF8[0], 0x7A);
    func_802D0154(arg1, arg0->b[arg0->idx] * D_80341EFC[0], 0x78);
}

