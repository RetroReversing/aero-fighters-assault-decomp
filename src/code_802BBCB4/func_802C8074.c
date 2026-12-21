#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad0[0xFA4]; Vec3f pos[(0x1088-0xFA4)/0xC]; f32 a[(0x10D4-0x1088)/4]; f32 b[(0x1120-0x10D4)/4]; s32 idx; } Obj;
void mtxRotateAxis(void *, f32, s32);
s32 math_mtx4Identity(void *);
extern f32 D_80341EF8[];
extern f32 D_80341EFC[];
/* Builds a 4x4 transform for the current part: identity, translation from its position, then two axis rotations from its angles (converted from degrees). */ void func_802C8074(Obj *obj, f32 (*arg1)[4]) {
    math_mtx4Identity(arg1);
    arg1[3][0] = obj->pos[obj->idx].x;
    arg1[3][1] = obj->pos[obj->idx].y;
    arg1[3][2] = obj->pos[obj->idx].z;
    mtxRotateAxis(arg1, obj->a[obj->idx] * D_80341EF8[0], 0x7A);
    mtxRotateAxis(arg1, obj->b[obj->idx] * D_80341EFC[0], 0x78);
}

