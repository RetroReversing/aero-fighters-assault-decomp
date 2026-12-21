#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK setTextFontIndex(M2C_UNK);
M2C_UNK update_rgba(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_8021E83C(M2C_UNK *);
M2C_UNK drawTextAt(s32, M2C_UNK, M2C_UNK *);
M2C_UNK func_8021EC9C();
M2C_UNK func_8022149C(M2C_UNK *);
M2C_UNK func_80221B2C(M2C_UNK *);
M2C_UNK uvGfxStatePush();
M2C_UNK uvGfxStatePop();
M2C_UNK uvGfxStateSetFlags(M2C_UNK);
M2C_UNK math_mtx4Identity(M2C_UNK *);
M2C_UNK math_mtx4Ortho(M2C_UNK *, f32, f32, f32, f32);
M2C_UNK func_80309D6C(M2C_UNK, M2C_UNK, M2C_UNK, s32);
extern M2C_UNK D_80326EF0;
extern M2C_UNK D_80326F04;

void func_802C9904(void *arg0) {
    M2C_UNK *__base_D_80326EF0;
    s32 pad;
    f32 sp30[16];
    s32 temp_s0;

    setTextFontIndex(3);
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) (M2C_FIELD(arg0, f32 *, 0x74) + 3.0f);
    if (M2C_FIELD(arg0, f32 *, 0x74) > 255.0f) {
        M2C_FIELD(arg0, f32 *, 0x74) = 255.0f;
    }
    uvGfxStatePush();
    math_mtx4Ortho(sp30, 16.0f, 304.0f, 16.0f, 224.0f);
    func_80221B2C(sp30);
    math_mtx4Identity(sp30);
    func_8022149C(sp30);
    uvGfxStateSetFlags(0x04C20000);
    setTextFontIndex(0);
    func_80309D6C(0, 0, 0, (s32) M2C_FIELD(arg0, f32 *, 0x74));
    __base_D_80326EF0 = &D_80326EF0;
    temp_s0 = (s32) (0x140 - func_8021E83C(__base_D_80326EF0)) >> 1;
    update_rgba(0, 0x80, 0, 0xFF);
    drawTextAt(temp_s0, 0x74, &D_80326F04);
    func_8021EC9C();
    uvGfxStatePop();
}
