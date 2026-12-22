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

void setObjFlags(void *, s32); /* matched callee */
f32 getObjFloat154(void *); /* matched callee */
f32 getObjFloat158(void *); /* matched callee */
s32 getTargetMode(void *); /* matched callee */
s32 getVehicleState(void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
s32 uvSprtGetId();                                /* extern */
void applySpriteProps(); /* extern */
extern s32 gSlotBase;
extern u8 sGameMode;

void func_802BBE70(u8 *arg0, s32 arg1, void *arg2, s32 arg3) {
    void *sp5C;
    s32 sp58;
    f32 *sp54;
    s32 temp_t3;
    s32 var_a1;
    s32 var_v0;
    
    
    void *temp_v0_26;
    u8 *var_v0_3;
    u8 *var_v0_2;
    s32 *temp;
    f32 *var_v1;

    (*(s32 *)((s8 *)arg0 + 0)) = (s32) gSlotBase; (*(s8 *)((s8 *)arg0 + 8)) = 0; (*(s32 **)((s8 *)arg0 + 4)) = arg2;
    (*(s32 *)((s8 *)arg0 + 0xC)) = arg3;
    (*(s8 *)((s8 *)arg0 + 0x234)) = 0;
    setObjFlags(arg0, -1);
    switch (sGameMode){case 0xC:{
        var_v0 = 1;
    }break;default:{
        var_v0 = 0;
    }break;}
    if (var_v0 != 0) {
        (*(s32 *)((s8 *)arg0 + 0x48)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)arg0 + 0x48)), 9, 0x39, 2, 0x90, 0x34, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
        (*(s32 *)((s8 *)arg0 + 0x38)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)arg0 + 0x38)), 9, 0x3A, 2, 0, 0, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
    } else {
        (*(s32 *)((s8 *)arg0 + 0x4C)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)arg0 + 0x4C)), 9, 0x2D, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        (*(s32 *)((s8 *)arg0 + 0x50)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)arg0 + 0x50)), 9, 0x2E, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        (*(s32 *)((s8 *)arg0 + 0x54)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)arg0 + 0x54)), 9, 0x2F, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        (*(s32 *)((s8 *)arg0 + 0x58)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)arg0 + 0x58)), 9, 0x30, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        (*(s32 *)((s8 *)arg0 + 0x5C)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)arg0 + 0x5C)), 9, 0x31, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        (*(s32 *)((s8 *)arg0 + 0x60)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)arg0 + 0x60)), 9, 0x32, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        (*(s32 *)((s8 *)arg0 + 0x64)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)arg0 + 0x64)), 9, 0x33, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
        (*(s32 *)((s8 *)arg0 + 0x68)) = uvSprtGetId();
        applySpriteProps((*(s32 *)((s8 *)arg0 + 0x68)), 9, 0x34, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
    }
    (*(s32 *)((s8 *)arg0 + 0x70)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x70)), 9, 0x3B, 2, 0x29, 0xAB, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)arg0 + 0x6C)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x6C)), 9, 0x37, 2, 0x29, 0xAB, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)arg0 + 0x44)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x44)), 9, 0x39, 2, 0x8C, 0x6C, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)arg0 + 0x34)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x34)), 9, 0x3A, 2, 0, 0, 7, 0, 0xC8, 0, 0x64, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)arg0 + 0x18)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x18)), 9, 0x3D, 2, 0x4C, 0xAB, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)arg0 + 0x1C)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x1C)), 9, 0x3E, 2, 0xE0, 0xAB, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)arg0 + 0x10)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x10)), 9, 0x26, 2, 0x2D, 0xAB, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)arg0 + 0x20)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x20)), 9, 0x28, 2, 0x29, 0x7E, 7, 0xFF, 0xFF, 0xFF, 0x96, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)arg0 + 0x14)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x14)), 9, 0x27, 2, 0x100, 0xAB, 7, 0xFF, 0xFF, 0xFF, 0x64, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)arg0 + 0x24)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x24)), 9, 0x29, 2, 0x115, 0x7E, 7, 0xFF, 0xFF, 0xFF, 0x96, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)arg0 + 0x28)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x28)), 9, 0x2A, 2, 0x9B, 0xC2, 7, 0xFF, 0xFF, 0xFF, 0x96, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)arg0 + 0x2C)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x2C)), 9, 0x2B, 7, 0, 0x28, 0x9B, 0x96, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)arg0 + 0x30)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x30)), 9, 0x35, 7, 0, 0x28, 0x9B, 0x96, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)arg0 + 0x3C)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x3C)), 9, 0x2C, 7, 0x9B, 0x28, 0, 0x96, 0xA, 0, 0xB, 1, 0);
    (*(s32 *)((s8 *)arg0 + 0x40)) = uvSprtGetId();
    applySpriteProps((*(s32 *)((s8 *)arg0 + 0x40)), 9, 0x36, 7, 0x9B, 0x28, 0, 0x96, 0xA, 0, 0xB, 1, 0);
    var_v0_2 = arg0;
    /*__repair_loop_weight*/var_a1 = 0;
    var_v1 = arg0 + 0x7C;
    loop_goto_1:
    {
        (*(f32 **)((s8 *)var_v0_2 + 0x20C)) = var_v1;
        *var_v1 = 0.0f;
        (*(f32 *)((s8 *)(*(f32 **)((s8 *)var_v0_2 + 0x20C)) + 4)) = 0.0f;
        sp58 = var_a1;
        sp54 = var_v1;
        sp5C = var_v0_2;
        math_mtx4Identity((*(s8 **)((s8 *)var_v0_2 + 0x20C)) + 8);
        var_a1 += 0x50;
        var_v0_2 += 4;
        var_v1 += 20;
    }
    if (var_a1 < 0x190)
    {
        goto loop_goto_1;
    }
    var_a1 = 0;
    var_v0_3 = arg0;
    __repair_rows: {
        temp_t3 = (*(s32 *)((s8 *)var_v0_3 + 0x210));
        sp5C = (*(s32 **)((s8 *)var_v0_3 + 0x20C));
        var_a1 += 1;
        var_v0_3 += 4;
        { void *__fence_temp_t4; do { __fence_temp_t4 = sp5C; } while (0); (*(s32 *)((s8 *)__fence_temp_t4 + 0x48)) = temp_t3; }
    }
if (var_a1 < 4) { do { goto __repair_rows; } while (0); }
    do { do { temp_v0_26 = arg0 + 4; } while (0); } while (0);
    do { (*(s32 **)((s8 *)(*(s32 **)((s8 *)var_v0_3 + 0x20C)) + 0x48)) = (void *) (*(s32 **)((s8 *)arg0 + 0x20C)); } while (0);
    temp = (*(s32 **)((s8 *)temp_v0_26 + 0x20C));
    (*(s32 *)((s8 *)temp + 0x4C)) = (s32) (*(s32 *)((s8 *)temp_v0_26 + 0x208));
    (*(s32 **)((s8 *)(*(s32 **)((s8 *)temp_v0_26 + 0x210)) + 0x4C)) = (void *) (*(s32 **)((s8 *)temp_v0_26 + 0x20C));
    (*(s32 **)((s8 *)(*(s32 **)((s8 *)temp_v0_26 + 0x214)) + 0x4C)) = (void *) (*(s32 **)((s8 *)temp_v0_26 + 0x210));
    (*(s32 **)((s8 *)(*(s32 **)((s8 *)temp_v0_26 + 0x218)) + 0x4C)) = (void *) (*(s32 **)((s8 *)temp_v0_26 + 0x214));
    (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x20C)) + 0x4C)) = (s32) (*(s32 *)((s8 *)(arg0 + (5 * 4)) + 0x208));
    (*(s8 *)((s8 *)arg0 + 0x235)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x238)) = 0x11DF;
    (*(s8 *)((s8 *)arg0 + 0x74)) = 0;
    (*(s32 **)((s8 *)arg0 + 0x220)) = (void *) (*(s32 **)((s8 *)arg0 + 0x20C));
    (*(s32 *)((s8 *)arg0 + 0x244)) = getTargetMode((*(s8 **)((s8 *)arg0 + 4)) + 0x1204);
    (*(f32 *)((s8 *)arg0 + 0x23C)) = getObjFloat154((*(s8 **)((s8 *)arg0 + 4)) + 0x1204);
    (*(f32 *)((s8 *)arg0 + 0x240)) = getObjFloat158((*(s8 **)((s8 *)arg0 + 4)) + 0x1204);
    if ((getVehicleState((*(s32 **)((s8 *)arg0 + 4))) == 4) || (getVehicleState((*(s32 **)((s8 *)arg0 + 4))) == 9) || (getVehicleState((*(s32 **)((s8 *)arg0 + 4))) == 0xC)) {
        (*(u32 *)((s8 *)arg0 + 0x244)) = 4;
        (*(f32 *)((s8 *)arg0 + 0x23C)) = 1000.0f;
        (*(f32 *)((s8 *)arg0 + 0x240)) = 20.0f;
    }
}
