typedef struct { s32 w[6]; } Blk;
void *func_802AB4F0(f32, float, s32, s32);
void *func_802AED6C(s32, s32);
void *func_802AEDD4(s32, s32);
s32 func_802BCEA0(void *);
s32 func_802BCEAC(void *, s32);
f32 func_803003A4(f32);
s32 func_80302900(s32);
s32 func_80302908(s32, s32, s32, s32);
s32 func_803029FC(s32);
f32 func_8031823C(void *);
s32 func_80318C1C(void *, f32);
s32 func_80318D84(void *, f32, f32, f32);
s32 func_80318E74(void *, s32);
s32 func_80318E7C(void *, s32);
s32 func_80318E84(void *, s32);
s32 func_80318E94(void *, s32);
extern Blk D_8032B428;
extern Blk D_8032B440;
extern Blk D_8032B458;
extern Blk D_8032B470;
extern f32 D_803470A4;
extern f32 D_803470A8;
extern f32 D_803470AC;
extern f32 D_803470B0;
extern f32 D_803470B4;
extern f32 D_803470B8;

void func_80312838(void *arg0) {
    Blk tbl[4];
    f32 sp84[3];
    void *sp94;
    s32 sp54;
    Blk sp60;
    f32 sp48[3];
    f32 sp40;
    f32 sp34[2];
    
    f32 temp_fv1;
    f32 var_fa0;
    void *temp_v0;
    void *temp_v0_2;
    
    void *temp_v1;
    void *temp_v1_2;

    { long long phantom_wide = sp54; }
    tbl[3] = D_8032B428;
    tbl[2] = D_8032B440;
    tbl[1] = D_8032B458;
    tbl[0] = D_8032B470;
    temp_v0 = func_802AEDD4(*(s32 *)((s8 *)arg0 + 0x14), 1);
    do { do { sp94 = temp_v0; } while (0); } while (0);
    temp_v0_2 = func_802AED6C(*(s32 *)((s8 *)arg0 + 0x14), 1);
    { void *sp2C; sp2C = temp_v0_2;
    func_802BCEAC(temp_v0_2, -1);
    *(s32 *)((s8 *)sp2C + 0x78) = *(s32 *)((s8 *)sp2C + 0x78) & 0xFFFF7FE7;
    func_802BCEA0(sp2C); }
    temp_v1 = *(void **)((s8 *)temp_v0 + 0x1A0);
    ((void (*)(void *, s32 *))(*(s32 *)((s8 *)temp_v1 + 0x64)))((s8 *)temp_v0 + *(s16 *)((s8 *)temp_v1 + 0x60), &sp54);
    temp_fv1 = func_8031823C(sp94) * D_803470A4;
    sp40 = sp84[0] = sp84[1];
    sp34[1] = sp84[2];
    sp34[0] = temp_fv1;
    sp48[2] = sp40 - (func_803003A4(D_803470A8 * temp_fv1) * D_803470AC);
    temp_fv1 = sp34[1] + 25.0f;
    sp48[1] = (func_803003A4((D_803470B0 * sp34[0]) + D_803470B4) * D_803470B8) + sp84[0];
    var_fa0 = temp_fv1;
    if (temp_fv1 < 350.0f) {
        var_fa0 = 350.0f;
        do { sp48[0] = var_fa0; } while (0);
    } else if (temp_fv1 > 1000.0f) {
        var_fa0 = 1000.0f;
        do { sp48[0] = var_fa0; } while (0);
    }
    { void *temp_v0_3; temp_v0_3 = func_802AB4F0(var_fa0, 350.0f, *(s32 *)((s8 *)arg0 + 0x14), tbl[3].w[(*(s16 *)((s8 *)arg0 + 0x3F4))]);
    *(void **)((s8 *)arg0 + 0x3F0) = temp_v0_3;
    temp_v1_2 = *(void **)((s8 *)temp_v0_3 + 0x1A0);
    ((void (*)(void *, s32))(*(s32 *)((s8 *)temp_v1_2 + 0xB4)))((s8 *)temp_v0_3 + *(s16 *)((s8 *)temp_v1_2 + 0xB0), 1); }
    func_80318E74(*(void **)((s8 *)arg0 + 0x3F0), 4);
    func_80318E7C(*(void **)((s8 *)arg0 + 0x3F0), tbl[2].w[(*(s16 *)((s8 *)arg0 + 0x3F4))]);
    func_80318E84(*(void **)((s8 *)arg0 + 0x3F0), tbl[1].w[(*(s16 *)((s8 *)arg0 + 0x3F4))]);
    func_80318E94(*(void **)((s8 *)arg0 + 0x3F0), tbl[0].w[(*(s16 *)((s8 *)arg0 + 0x3F4))]);
    func_80318D84(*(void **)((s8 *)arg0 + 0x3F0), sp48[2], sp48[1], sp48[0]);
    func_80318C1C(*(void **)((s8 *)arg0 + 0x3F0), sp34[0] + 180.0f);
    *(s8 *)((s8 *)*(void **)((s8 *)arg0 + 0x3F0) + 0x968) = 0;
    func_80302900(*(s32 *)((s8 *)arg0 + 0x14) + 0x8F4);
    func_80302908(*(s32 *)((s8 *)arg0 + 0x14) + 0x8F4, 0x3B, 0x3D4CCCCD, 0x3F800000);
    func_80302908(*(s32 *)((s8 *)arg0 + 0x14) + 0x8F4, 0x88, 0x3D4CCCCD, 0x3F800000);
    func_803029FC(*(s32 *)((s8 *)arg0 + 0x14) + 0x8F4);
}
