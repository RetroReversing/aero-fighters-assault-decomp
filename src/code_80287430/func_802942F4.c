#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
s32 func_80200B20(s32, M2C_UNK, M2C_UNK);
s32 func_80205AA0(M2C_UNK, M2C_UNK);
s32 func_80205E0C(M2C_UNK, M2C_UNK);
s32 func_80205EBC(M2C_UNK, M2C_UNK);
s32 uvDobjSetModel(s32, s32);
s32 func_8021B4B0(s32, M2C_UNK, void *);
s32 uvDobjSetFlags(s32, M2C_UNK);
s32 uvDobjAllocId();
s32 func_8021BAE0(s32);
s32 func_80224CA8(M2C_UNK);
s32 func_80293958(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_8029455C(void *);
s32 func_802AED98(s32);
s32 func_803048F0();
s32 func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_8030A92C();
s32 math_mtx4Identity(void *);
extern M2C_UNK D_803481A0;

void func_802942F4(u8 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    switch (arg2 - 1) {
    case 0:
        M2C_FIELD(arg0, u16 *, 0xCE) = 1;
        return;
    case 1:
        func_80224CA8(0x51);
        func_80224CA8(0x22);
        func_8030A92C();
        func_80224CA8(0x15);
        func_80224CA8(0x3F);
        func_80224CA8(0x23);
        do { M2C_FIELD(arg0, s32 *, 0x78) = uvDobjAllocId(); } while (0);
        do { math_mtx4Identity(((void *)(arg0 + 0x80))); } while (0);
        do { uvDobjSetModel(M2C_FIELD(arg0, s32 *, 0x78), 0x89); } while (0);
        do { M2C_FIELD(arg0, s32 *, 0xC8) = uvDobjAllocId(); } while (0);
        do { uvDobjSetModel(M2C_FIELD(arg0, s32 *, 0xC8), func_802AED98(M2C_FIELD(arg0, s32 *, 0x70))); } while (0);
        func_803048F0();
        do { func_8029455C(arg0); } while (0);
        do { M2C_FIELD(arg0, s8 *, 0xD0) = 1; } while (0);
        do { M2C_FIELD(arg0, f32 *, 0xB0) = 0.0f; } while (0);
        do { M2C_FIELD(arg0, f32 *, 0xB4) = 0.0f; } while (0);
        do { M2C_FIELD(arg0, f32 *, 0xB8) = 600.0f; } while (0);
        do { func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x78), 0, ((void *)(arg0 + 0x80))); } while (0);
        do { uvDobjSetFlags(M2C_FIELD(arg0, s32 *, 0x78), 2); } while (0);
        do { func_80200B20(M2C_FIELD(arg0, s32 *, 0x78), 0x24, 0x3F800000); } while (0);
        func_80293958(&D_803481A0, 0x88, 0, 0x69);
        func_80205AA0(0, 3);
        func_80205EBC(0, 0x10);
        func_80205E0C(0, 0xD);
        func_80309B08(0, 0, 0);
        return;
    case 2:
        func_803048F0();
        do { M2C_FIELD(arg0, s8 *, 0x12E) = 1; } while (0);
        do { M2C_FIELD(arg0, s8 *, 0xD0) = 0; } while (0);
        do { M2C_FIELD(arg0, s8 *, 0xC1) = 1; } while (0);
        do { func_8021BAE0(M2C_FIELD(arg0, s32 *, 0xC8)); } while (0);
        return;
    case 3:
        M2C_FIELD(arg0, s8 *, 0x12F) = 1;
        return;
    
        return;
    default:
        return;
    }
}
