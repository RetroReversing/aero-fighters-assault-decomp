typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad0[0xFA4]; Vec3f pos[(0x1088-0xFA4)/0xC]; f32 a[(0x10D4-0x1088)/4]; f32 b[(0x1120-0x10D4)/4]; s32 idx; } Obj;
s32 func_802D0154(void *, f32, s32, void *);
s32 math_mtx4Identity(void *);
extern f32 D_80341EF8;
extern f32 D_80341EFC;
void func_802C8074(Obj *arg0, f32 (*arg1)[4]) {
    math_mtx4Identity(arg1);
    arg1[3][0] = arg0->pos[arg0->idx].x;
    arg1[3][1] = arg0->pos[arg0->idx].y;
    arg1[3][2] = arg0->pos[arg0->idx].z;
    func_802D0154(arg1, D_80341EF8 * arg0->a[arg0->idx], 0x7A, arg0);
    func_802D0154(arg1, D_80341EFC * arg0->b[arg0->idx], 0x78, arg0);
}
