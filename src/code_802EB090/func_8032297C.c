#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
M2C_UNK initBazeelBoss(void *);
M2C_UNK func_802AA418(s32, M2C_UNK, void *);
M2C_UNK func_802AAD80(s32);
void *func_802AED6C(s32, M2C_UNK);
M2C_UNK func_802BCEA0(void *);
M2C_UNK func_803036F8(s32, M2C_UNK, f32);
M2C_UNK func_80309964();
M2C_UNK func_80309A98();
M2C_UNK func_80318C1C(void *, M2C_UNK);
M2C_UNK func_80318D84(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80320E40(void *);
M2C_UNK func_80320FCC(void *);
M2C_UNK func_80321DEC(void *);
M2C_UNK func_80321F50(void *);
extern u8 D_8032AA04;
extern M2C_UNK D_8033E6B4;
extern M2C_UNK D_8033E6D0;
extern u8 D_80348B9F;

typedef struct { s32 w[7]; } __repair_block7;
s32 func_8032297C(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2, u8 *arg3) {
    void *sp20;
    void *temp_a2;
    void *temp_v0;
    f32 sp80[7];
    f32 sp64[7];
    void *temp_v0_2;
    void *temp_v0_3;
    u8 *temp;
    f32 f;

    if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
        M2C_FIELD(arg0, s8 *, 0xC00) = 1;
        *(__repair_block7 *) &sp80[0] = *(__repair_block7 *) &D_8033E6B4;
        f = (&sp80[0])[D_80348B9F];
        func_803036F8(M2C_FIELD(arg0, s32 *, 0x14) + 0x6B8, 0x13, f);
    } else {
        *(__repair_block7 *) &sp64[0] = *(__repair_block7 *) &D_8033E6D0;
        f = (&sp64[0])[D_80348B9F];
        func_803036F8(M2C_FIELD(arg0, s32 *, 0x14) + 0x6B8, 8, f);
    }
    M2C_FIELD(arg0, s8 *, 0xC00) = 1;
    temp = arg0 + 0x70;
    temp_a2 = temp;
    sp20 = temp_a2;
    initBazeelBoss(temp_a2);
    func_802AA418(M2C_FIELD(arg0, s32 *, 0x14), 0, temp_a2);
    if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {
        M2C_UNK sp24[12];
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x210);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0 + 0x70, &sp24);
        func_80320E40(arg0);
        func_80321DEC(arg0);
        func_80320FCC(arg0);
        if (D_8032AA04 == 0) {
            func_80321F50(arg0);
        }
    }
    temp_v0_2 = func_802AED6C(M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(temp_v0_2, s32 *, 0x78) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0x78) & ~0x2000);
    func_802BCEA0(temp_v0_2);
    do { temp_v0_3 = M2C_FIELD(arg3, M2C_UNK **, 0x1A0); } while (0);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_3, s16 *, 0xB0) + arg3, 4);
    func_80318D84(arg3, 0xC5A8C000, 0x44A50000, 0x43250000);
    func_80318C1C(arg3, 0x43870000);
    func_80309A98();
    func_80309964();
    func_802AAD80(M2C_FIELD(arg0, s32 *, 0x14));
    return 1;
}

