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

s32 allocEntityId(void); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
s32 spawnBossPart(s32, s32, s32, s32); /* matched callee */
void setMountYawRange(void *, f32); /* matched callee */
void setMountPitchRange(void *, f32); /* matched callee */
void setMountRollRange(void *, f32); /* matched callee */
void setObjByte1C(void *, unsigned char); /* matched callee */
void updateVehicleEmitterMtxs(s32, s32); /* matched callee */
void func_80307D64(s32); /* matched callee */
void setObjBoundsRadius(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
s32 uvDobjSetModel(s32, s32);                /* extern */
s32 uvDobjSetFlags(s32, s32);                /* extern */
s32 debugPrintf(s32 *, s32 *, s32 *, s32); /* extern */
s32 setObjVec3At0C(s32, s32, s32, s32);          /* extern */
s32 initWeaponMount(void *, s32, f32 *, s32); /* extern */
s32 mtxRotateAxis(f32 *, s32, s32);     /* extern */
s32 setVehicleAlertSound(void *, s32); /* extern */
s32 setObjSoundEmitter(void *, s32);             /* extern */
f32 scaleCoinValue(float, s32, s32);           /* extern */
extern s32 D_8032A9C0;
extern s32 D_8032A9D4;
extern s32 D_8032A9F4;
extern s32 gVehicleManager;

void func_8030758C(u8 *arg0) {
    void *sp2C;
    f32 sp1FC;
    f32 sp200;
    s32 sp1F8;
    f32 sp1B8;
    f32 sp178;
    f32 sp138;
    f32 spF8;
    f32 spB8;
    f32 sp78;
    s32 sp30;
    void *sp28;
    void *sp24;
    void *sp20;
    s32 subroutine_arg1;
    s32 spPad[82];
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s8 var_v0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_v0_12;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1;

    (*(s8 *)((s8 *)arg0 + 0x380)) = 0x37;
    (*(s8 *)((s8 *)arg0 + 0x381)) = 0x37;
    temp_v0 = allocEntityId();
    (*(s32 *)((s8 *)arg0 + 4)) = temp_v0;
    if (temp_v0 == 0xFFFF) {
        debugPrintf(&D_8032A9C0, &D_8032A9D4, &D_8032A9F4, 0x5D);
    }
    uvDobjSetModel((*(s32 *)((s8 *)arg0 + 4)), 0x10);
    uvDobjSetFlags((*(s32 *)((s8 *)arg0 + 4)), 3);
    func_80307D64((*(s32 *)((s8 *)arg0 + 4)));
    temp_v0_2 = (*(s32 **)((s8 *)arg0 + 0x27C));
    temp_v1 = arg0 + 0x1A4;
    (*(s32 **)((s8 *)arg0 + 0xC)) = temp_v1;
    sp2C = temp_v1;
    do { (*(s32 (**)(void *, s32))((s8 *)temp_v0_2 + 0x24))((*(s16 *)((s8 *)temp_v0_2 + 0x20)) + arg0 + 0x1A4, 0); } while (0);
    temp_v0_3 = (*(s32 **)((s8 *)arg0 + 0x27C));
    do { (*(s32 (**)(void *, s32))((s8 *)temp_v0_3 + 0xA4))((*(s16 *)((s8 *)temp_v0_3 + 0xA0)) + arg0 + 0x1A4, (*(s32 *)((s8 *)arg0 + 4))); } while (0);
    temp_v0_4 = (*(s32 **)((s8 *)arg0 + 0x27C));
    (*(s32 (**)(void *, s32))((s8 *)temp_v0_4 + 0x9C))((*(s16 *)((s8 *)temp_v0_4 + 0x98)) + arg0 + 0x1A4, 0x42A00000);
    setObjByte1C(sp2C, 0U);
    if ((*(u8 *)((s8 *)arg0 + 0xE0C)) != 0) {
        var_v0 = 2;
    } else {
        var_v0 = 1;
    }
    (*(s8 *)((s8 *)arg0 + 0x364)) = var_v0;
    if (arg0 != 0) sp2C = *(void * *)arg0;
    temp_v0_5 = (*(s32 **)((s8 *)arg0 + 0x1A0));
    (*(s32 (**)(void *, s32))((s8 *)temp_v0_5 + 0xB4))((*(s16 *)((s8 *)temp_v0_5 + 0xB0)) + arg0, 1);
    (*(f32 *)((s8 *)arg0 + 0x44)) = 5.0f;
    setObjBoundsRadius(arg0, scaleCoinValue(1600.0f, (*(s32 *)((s8 *)arg0 + 0x14)), 1));
    (*(f32 *)((s8 *)arg0 + 0x368)) = 0.0f;
    (*(f32 *)((s8 *)arg0 + 0x41C)) = scaleCoinValue(50.0f, (*(s32 *)((s8 *)arg0 + 0x14)), 1);
    (*(f32 *)((s8 *)arg0 + 0x420)) = scaleCoinValue(50.0f, (*(s32 *)((s8 *)arg0 + 0x14)), 1);
    (*(f32 *)((s8 *)arg0 + 0x424)) = scaleCoinValue(50.0f, (*(s32 *)((s8 *)arg0 + 0x14)), 1);
    (*(f32 *)((s8 *)arg0 + 0x428)) = scaleCoinValue(50.0f, (*(s32 *)((s8 *)arg0 + 0x14)), 1);
    (*(f32 *)((s8 *)arg0 + 0x42C)) = scaleCoinValue(24.0f, (*(s32 *)((s8 *)arg0 + 0x14)), 1);
    (*(f32 *)((s8 *)arg0 + 0x430)) = scaleCoinValue(24.0f, (*(s32 *)((s8 *)arg0 + 0x14)), 1);
    (*(f32 *)((s8 *)arg0 + 0x434)) = scaleCoinValue(24.0f, (*(s32 *)((s8 *)arg0 + 0x14)), 1);
    (*(f32 *)((s8 *)arg0 + 0x438)) = scaleCoinValue(24.0f, (*(s32 *)((s8 *)arg0 + 0x14)), 1);
    (*(f32 *)((s8 *)arg0 + 0x43C)) = scaleCoinValue(24.0f, (*(s32 *)((s8 *)arg0 + 0x14)), 1);
    (*(f32 *)((s8 *)arg0 + 0x440)) = scaleCoinValue(24.0f, (*(s32 *)((s8 *)arg0 + 0x14)), 1);
    (*(s8 *)((s8 *)arg0 + 0x481)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x48C)) = 0;
    (*(f32 *)((s8 *)arg0 + 0x444)) = 4.0f;
    (*(f32 *)((s8 *)arg0 + 0x448)) = 4.0f;
    (*(f32 *)((s8 *)arg0 + 0x44C)) = 4.0f;
    (*(f32 *)((s8 *)arg0 + 0x450)) = 4.0f;
    (*(f32 *)((s8 *)arg0 + 0x45C)) = 8.0f;
    (*(f32 *)((s8 *)arg0 + 0x460)) = 8.0f;
    (*(f32 *)((s8 *)arg0 + 0x464)) = 8.0f;
    (*(f32 *)((s8 *)arg0 + 0x468)) = 8.0f;
    (*(f32 *)((s8 *)arg0 + 0x454)) = 6.0f;
    (*(f32 *)((s8 *)arg0 + 0x458)) = 6.0f;
    (*(f32 *)((s8 *)arg0 + 0x488)) = 0.0f;
    if ((*(u8 *)((s8 *)arg0 + 0xE0C)) != 0) {
        (*(s8 *)((s8 *)arg0 + 0x47D)) = 1;
        (*(s8 *)((s8 *)arg0 + 0x47E)) = 1;
        (*(s8 *)((s8 *)arg0 + 0x47F)) = 1;
        (*(s8 *)((s8 *)arg0 + 0x480)) = 1;
        setVehicleAlertSound(arg0, 1);
        setObjSoundEmitter(arg0, 1);
        temp_v0_6 = (*(s32 **)((s8 *)arg0 + 0x1A0));
        (*(s32 (**)(void *, s32 *))((s8 *)temp_v0_6 + 0x64))((*(s16 *)((s8 *)temp_v0_6 + 0x60)) + arg0, &sp30);
        updateVehicleEmitterMtxs((s32) arg0, (s32) &sp30);
    } else {
        (*(s8 *)((s8 *)arg0 + 0x47D)) = 0;
        (*(s8 *)((s8 *)arg0 + 0x47E)) = 0;
        (*(s8 *)((s8 *)arg0 + 0x47F)) = 0;
        (*(s8 *)((s8 *)arg0 + 0x480)) = 0;
    }
    temp_v0_7 = spawnBossPart(gVehicleManager, (*(s32 *)((s8 *)arg0 + 4)), 0xE, (*(s32 *)((s8 *)arg0 + 0x14)));
    sp1FC = 30.0f;
    sp1F8 = 0;
    sp200 = 60.0f;
    setObjVec3At0C(temp_v0_7, subroutine_arg1, (*(s32 *)((s8 *)&sp1F8 + 4)), (*(s32 *)((s8 *)&sp1F8 + 8)));
    spawnBossPart(gVehicleManager, (*(s32 *)((s8 *)arg0 + 4)), 1, (*(s32 *)((s8 *)arg0 + 0x14)));
    (*(s32 *)((s8 *)arg0 + 0x478)) = spawnBossPart(gVehicleManager, (*(s32 *)((s8 *)arg0 + 4)), 2, (*(s32 *)((s8 *)arg0 + 0x14)));
    sp1FC = 0.0f;
    sp1F8 = 0;
    sp200 = 60.0f;
    setObjVec3At0C((*(s32 *)((s8 *)arg0 + 0x478)), subroutine_arg1, (*(s32 *)((s8 *)&sp1F8 + 4)), (*(s32 *)((s8 *)&sp1F8 + 8)));
    temp_v0_8 = spawnBossPart(gVehicleManager, (*(s32 *)((s8 *)arg0 + 4)), 0x13, (*(s32 *)((s8 *)arg0 + 0x14)));
    sp1F8 = 0x41F00000;
    sp200 = 50.0f;
    sp1FC = -20.0f;
    setObjVec3At0C(temp_v0_8, subroutine_arg1, (*(s32 *)((s8 *)&sp1F8 + 4)), (*(s32 *)((s8 *)&sp1F8 + 8)));
    temp_v0_9 = spawnBossPart(gVehicleManager, (*(s32 *)((s8 *)arg0 + 4)), 0x1F, (*(s32 *)((s8 *)arg0 + 0x14)));
    sp1F8 = 0xC1F00000;
    sp200 = 50.0f;
    sp1FC = -20.0f;
    setObjVec3At0C(temp_v0_9, subroutine_arg1, (*(s32 *)((s8 *)&sp1F8 + 4)), (*(s32 *)((s8 *)&sp1F8 + 8)));
    temp_v0_10 = spawnBossPart(gVehicleManager, (*(s32 *)((s8 *)arg0 + 4)), 0x19, (*(s32 *)((s8 *)arg0 + 0x14)));
    sp1F8 = 0x41F00000;
    sp200 = 50.0f;
    sp1FC = 20.0f;
    setObjVec3At0C(temp_v0_10, subroutine_arg1, (*(s32 *)((s8 *)&sp1F8 + 4)), (*(s32 *)((s8 *)&sp1F8 + 8)));
    temp_v0_11 = spawnBossPart(gVehicleManager, (*(s32 *)((s8 *)arg0 + 4)), 0x25, (*(s32 *)((s8 *)arg0 + 0x14)));
    sp1F8 = 0xC1F00000;
    sp200 = 50.0f;
    sp1FC = 20.0f;
    setObjVec3At0C(temp_v0_11, subroutine_arg1, (*(s32 *)((s8 *)&sp1F8 + 4)), (*(s32 *)((s8 *)&sp1F8 + 8)));
    math_mtx4Identity(&sp1B8);
    math_mtx4Identity(&sp178);
    math_mtx4Identity(&sp138);
    math_mtx4Identity(&spF8);
    math_mtx4Identity(&spB8);
    math_mtx4Identity(&sp78);
    mtxTranslateBy(&sp1B8, 10.25f, -1.575f, 65.5f);
    mtxTranslateBy(&sp178, -10.25f, -1.575f, 65.5f);
    mtxTranslateBy(&sp138, 12.0f, -20.675f, 62.5f);
    mtxTranslateBy(&spF8, -12.0f, -20.675f, 62.5f);
    mtxTranslateBy(&spB8, 0.0f, 45.0f, 68.0f);
    mtxTranslateBy(&sp78, 0.0f, -11.0f, 68.0f);
    mtxRotateAxis(&sp1B8, 0xBF6CCE6E, 0x7A);
    mtxRotateAxis(&sp178, 0x3F6CCE6E, 0x7A);
    mtxRotateAxis(&sp138, 0xC00103C9, 0x7A);
    mtxRotateAxis(&spF8, 0x400103C9, 0x7A);
    temp_a0 = arg0 + 0x494;
    sp2C = temp_a0;
    initWeaponMount(temp_a0, 0x2D, &sp1B8, (*(s32 *)((s8 *)arg0 + 0x14)));
    temp_a0_2 = arg0 + 0x628;
    sp28 = temp_a0_2;
    initWeaponMount(temp_a0_2, 0x2D, &sp178, (*(s32 *)((s8 *)arg0 + 0x14)));
    temp_a0_3 = arg0 + 0x7BC;
    sp24 = temp_a0_3;
    initWeaponMount(temp_a0_3, 0x2D, &sp138, (*(s32 *)((s8 *)arg0 + 0x14)));
    temp_a0_4 = arg0 + 0x950;
    sp20 = temp_a0_4;
    initWeaponMount(temp_a0_4, 0x2D, &spF8, (*(s32 *)((s8 *)arg0 + 0x14)));
    setMountRollRange(sp2C, 0.0f);
    setMountRollRange(sp28, 0.0f);
    setMountRollRange(sp24, 0.0f);
    setMountRollRange(sp20, 0.0f);
    temp_a0_5 = arg0 + 0xAE4;
    sp2C = temp_a0_5;
    initWeaponMount(temp_a0_5, 0x2E, &sp78, (*(s32 *)((s8 *)arg0 + 0x14)));
    setMountRollRange(sp2C, 0.0f);
    temp_a0_6 = arg0 + 0xC78;
    sp2C = temp_a0_6;
    initWeaponMount(temp_a0_6, 0x2E, &spB8, (*(s32 *)((s8 *)arg0 + 0x14)));
    setMountYawRange(sp2C, 60.0f);
    setMountPitchRange(sp2C, 20.0f);
    setMountRollRange(sp2C, 0.0f);
    temp_v0_12 = (*(s32 **)((s8 *)arg0 + 0x1A0));
    (*(s32 (**)(void *, s32))((s8 *)temp_v0_12 + 0xBC))((*(s16 *)((s8 *)temp_v0_12 + 0xB8)) + arg0, 0x2D);
}
