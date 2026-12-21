#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void setChanRecordState(s32, s32); /* matched callee */
void setChanEnvId(s32, s32); /* matched callee */
void setChanTerraId(s32, s32); /* matched callee */
s32 func_80223E1C(s32); /* matched callee */
void func_80234990(s32); /* matched callee */
void setSpathObjActive(void *, u8); /* matched callee */
void func_802AFFF8(void *, f32); /* matched callee */
void setPathPoint(void *, s32, f32, f32, f32); /* matched callee */
void func_802B4490(s32, s32); /* matched callee */
void setObjectAngle(void *, f32); /* matched callee */
void func_80318E00(void *, f32); /* matched callee */
M2C_UNK loadLevelDs(M2C_UNK);                     /* extern */
M2C_UNK func_802AB22C(void *, void *);              /* extern */
M2C_UNK setupActorMotion(void *, M2C_UNK);             /* extern */
M2C_UNK setFireBaseChanceMode2();                            /* extern */
M2C_UNK fillTileMap(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK initSelectScreenObjects(void *);                      /* extern */
M2C_UNK runSelectScreenLoop(void *);                      /* extern */
extern s8 gCraftSideFlag;
extern M2C_UNK menuCursorFlags;

/* Resets the select-screen state at arg0 (sound/controller flags, timers, camera start values), then builds
 * the select-screen objects and the four actor slots (+0x80, +0x720, +0xDC0, +0x1460) and their motion. */
s32 func_8030E3BC(u8 *state, void *owner, f32 startValue) {
    void *sp2C;
    s32 temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    M2C_FIELD(state, s32 *, 0x24) = 7;
    M2C_FIELD(state, s16 *, 0x1C34) = 0x800;
    M2C_FIELD(state, M2C_UNK **, 0x14) = owner;
    M2C_FIELD(state, s16 *, 0x1C36) = 4;
    M2C_FIELD(state, s16 *, 0x1C38) = 0x200;
    M2C_FIELD(state, s16 *, 0x1C3A) = 1;
    M2C_FIELD(state, s16 *, 0x1C3C) = 0x400;
    M2C_FIELD(state, s16 *, 0x1C3E) = 8;
    M2C_FIELD(state, s16 *, 0x1C40) = 0x100;
    M2C_FIELD(state, s16 *, 0x1C42) = 2;
    M2C_FIELD(state, s16 *, 0x1C44) = 0x20;
    M2C_FIELD(state, s16 *, 0x1C46) = 0x10;
    M2C_FIELD(state, s16 *, 0x1C48) = 0x2000;
    M2C_FIELD(state, f32 *, 0x18) = startValue;
    M2C_FIELD(state, f32 *, 0x1C) = 0.0f;
    if (func_80223E1C(0) == 0) {
        runSelectScreenLoop(state);
    }
    loadLevelDs(0x41);
    loadLevelDs(0x2E);
    loadLevelDs(0x1D);
    loadLevelDs(0x15);
    loadLevelDs(0x3F);
    loadLevelDs(0x23);
    loadLevelDs(5);
    gCraftSideFlag = 0;
    setChanRecordState(0, 3);
    temp_a1 = M2C_FIELD(state, s32 *, 0x24);
    sp2C = M2C_FIELD(state, M2C_UNK **, 0x14);
    M2C_FIELD(sp2C, s32 *, 0x7168) = temp_a1;
    if (temp_a1 >= 0) {
        setChanEnvId(0, temp_a1);
    }
    setChanTerraId(0, M2C_FIELD(state, s32 *, 0x24));
    temp_v0_4 = M2C_FIELD(state, M2C_UNK **, 0x14);
    M2C_FIELD(temp_v0_4, s32 *, 0x7168) = 4;
    setChanEnvId(0, 4);
    func_802AFFF8(M2C_FIELD(state, M2C_UNK **, 0x14), 14.5f);
    temp_v0_2 = M2C_FIELD(state, M2C_UNK **, 0x14);
    M2C_FIELD(temp_v0_2, s8 *, 0x716C) = 1;
    temp_v0_2 = M2C_FIELD(state, M2C_UNK **, 0x14);
    M2C_FIELD(temp_v0_2, s8 *, 0x716D) = 0x64;
    temp_v0_2 = M2C_FIELD(state, M2C_UNK **, 0x14);
    M2C_FIELD(temp_v0_2, f32 *, 0x7160) = 9.0f;
    M2C_FIELD(state, s32 *, 0x1C30) = (s32) M2C_FIELD(&menuCursorFlags, u8 *, 0x4A);
    M2C_FIELD(&menuCursorFlags, u8 *, 0x4A) = 3U;
    setFireBaseChanceMode2();
    initSelectScreenObjects(state);

    sp2C = state + 0x80;
    setupActorMotion(sp2C, 0x54);
    setPathPoint(sp2C, 0, 0.0f, -1500.0f, 900.0f);
    func_802B4490((s32) sp2C, 1);
    setObjectAngle(sp2C, 0.0f);
    temp_v0 = M2C_FIELD(state, M2C_UNK **, 0x220);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0, s16 *, 0xB0) + state + 0x80, 5);
    func_80318E00(sp2C, 9000.0f);
    func_802AB22C(M2C_FIELD(state, M2C_UNK **, 0x14), sp2C);

    sp2C = state + 0x720;
    setupActorMotion(sp2C, 0x54);
    setPathPoint(sp2C, 0, 0.0f, -1500.0f, 900.0f);
    func_802B4490((s32) sp2C, 1);
    setObjectAngle(sp2C, 0);
    temp_v0_2 = M2C_FIELD(state, M2C_UNK **, 0x8C0);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_2, s16 *, 0xB0) + state + 0x720, 5);
    func_80318E00(sp2C, 9000.0f);
    func_802AB22C(M2C_FIELD(state, M2C_UNK **, 0x14), sp2C);

    sp2C = state + 0xDC0;
    setupActorMotion(sp2C, 0x54);
    setPathPoint(sp2C, 0, 0.0f, -1500.0f, 900.0f);
    func_802B4490((s32) sp2C, 1);
    setObjectAngle(sp2C, 0);
    temp_v0_3 = M2C_FIELD(state, M2C_UNK **, 0xF60);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_3, s16 *, 0xB0) + state + 0xDC0, 5);
    func_80318E00(sp2C, 9000.0f);
    func_802AB22C(M2C_FIELD(state, M2C_UNK **, 0x14), sp2C);

    sp2C = state + 0x1460;
    setupActorMotion(sp2C, 0x54);
    setPathPoint(sp2C, 0, 0.0f, -1500.0f, 900.0f);
    func_802B4490((s32) sp2C, 1);
    setObjectAngle(sp2C, 0);
    temp_v0_4 = M2C_FIELD(state, M2C_UNK **, 0x1600);
    M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_4, s16 *, 0xB0) + state + 0x1460, 5);
    func_80318E00(sp2C, 9000.0f);
    func_802AB22C(M2C_FIELD(state, M2C_UNK **, 0x14), sp2C);
    func_80234990(0);
    M2C_FIELD(state, s8 *, 0x1BF4) = 1;
    M2C_FIELD(state, s8 *, 0x1C2C) = 0;
    M2C_FIELD(state, s8 *, 0x1C2B) = 0;
    M2C_FIELD(state, s8 *, 0x1C2A) = 0;
    M2C_FIELD(state, s8 *, 0x1C29) = 0;
    M2C_FIELD(state, s8 *, 0x1C2D) = 0;
    M2C_FIELD(state, s8 *, 0x1C28) = 0;
    M2C_FIELD(state, s8 *, 0x1BF5) = 0;
    M2C_FIELD(state, s8 *, 0x1BF6) = 0;
    M2C_FIELD(state, f32 *, 0x1BF0) = 255.0f;
    setSpathObjActive(M2C_FIELD(state, s8 **, 0x14) + 0x20, 1U);
    fillTileMap(0, 0, 0);
    return 1;
}
