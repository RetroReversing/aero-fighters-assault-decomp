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
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

void mtxCopy(void *, void *); /* matched callee */
void setChanRecordState();
void setChanEnvId();
void setChanTerraId();
void setSubSlotState();
void * vehicleAllocSecondarySlot();
void * spawnFxObj();
s16 getObjModelId();
void resetSlotPair();
void setObjBoundsRadius(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
s32 uvDobjSetModel();
s32 getEntityPartMatrix();
s32 uvDobjSetFlags();
s32 uvDobjFreeId();
s32 loadLevelDs();
s32 debugPrintf();
s32 initExplosionEffect(s32, f32);
s32 initStagePath();
s32 initShortStagePath();
s32 mtxRotateAxis(s32, f32, s32);
s32 playMusicTrack();
s32 resetObjSubHookF0();
s32 fillTileMap();
extern s32 D_80326B94;
extern s32 D_80326BAC;
extern f32 D_80341F98;
extern f32 D_80341F9C;
extern f32 D_80341FA0;
extern u8 sMusicVolumeLevel;

void func_802C8A58(u8 *arg0, s32 arg1, u32 arg2) {
  f32 lit_0p5_2;
  f32 lit_50p0_2;
  f32 lit_255p0;
  f32 lit_0p5;
  f32 lit_50p0;
  f32 k_255p0;
    s32 sp3C[16];
    f32 sp90[3];
    f32 sp60;
    f32 *sp28;
    f32 *temp_a0;
    s32 temp_ft2;
    s32 temp_ft5;
    s32 temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
  s32 __repair_narrow_temp_ft2;

    { long long phantom_wide = arg1; }
    switch (arg2) {
    case 0:
        debugPrintf(&D_80326B94, arg1);
        (*(s32 *)((s8 *)(&sp3C[0]) + 0)) = (*(s32 *)((s8 *)D_80326BAC + 0));
        (*(s32 *)((s8 *)(&sp3C[0]) + 4)) = (s32) (*(s32 *)((s8 *)D_80326BAC + 4));
        (*(s32 *)((s8 *)(&sp3C[0]) + 8)) = (s32) (*(s32 *)((s8 *)D_80326BAC + 8));
        (*(s32 *)((s8 *)(&sp3C[0]) + 0xC)) = (s32) (*(s32 *)((s8 *)D_80326BAC + 0xC));
        (*(s32 *)((s8 *)(&sp3C[0]) + 0x10)) = (s32) (*(s32 *)((s8 *)D_80326BAC + 0x10));
        (*(s32 *)((s8 *)(&sp3C[0]) + 0x14)) = (s32) (*(s32 *)((s8 *)D_80326BAC + 0x14));
        (*(s32 *)((s8 *)(&sp3C[0]) + 0x18)) = (s32) (*(s32 *)((s8 *)D_80326BAC + 0x18));
        playMusicTrack((*(s32 **)((s8 *)arg0 + 0x14)) + 0x6B8, 0xE, (&sp3C[0])[sMusicVolumeLevel]);
        temp_a0 = arg0 + 0x94D4;
        sp28 = temp_a0;
        math_mtx4Identity(temp_a0);
        temp_v0 = getObjModelId((*(s32 **)((s8 *)arg0 + 0x14)));
        (*(s32 *)((s8 *)arg0 + 0x94D0)) = temp_v0;
        uvDobjSetModel((*(s32 *)((s8 *)arg0 + 0x94CC)), temp_v0);
        uvDobjSetFlags((*(s32 *)((s8 *)arg0 + 0x94CC)), 2);
        { f32 *m = sp28;
        getEntityPartMatrix((*(s32 *)((s8 *)arg0 + 0x94CC)), 0, m);
        mtxCopy((*(s32 **)((s8 *)arg0 + 0x14)) + 0x490, m);
        }
        fillTileMap(0, 0, 0);
        (*(s8 *)((s8 *)arg0 + 0x9518)) = 0;
        return;
    case 1:
        initStagePath(arg0);
        return;
    case 2:
        (*(s8 *)((s8 *)arg0 + 0x9519)) = 1; (*(s8 *)((s8 *)arg0 + 0x9518)) = 1;
        (*(s16 *)((s8 *)arg0 + 0x95B6)) = 3;
        fillTileMap(0, 0, 0);
        lit_0p5_2 = 0.5f;
        lit_50p0_2 = 50.0f;
        lit_255p0 = 255.0f;
        lit_0p5 = lit_0p5_2;
        lit_50p0 = lit_50p0_2;
        spawnFxObj((s32) (*(s32 **)((s8 *)arg0 + 0x14)));
        spawnFxObj((s32) (*(s32 **)((s8 *)arg0 + 0x14)));
        spawnFxObj((s32) (*(s32 **)((s8 *)arg0 + 0x14)));
        spawnFxObj((s32) (*(s32 **)((s8 *)arg0 + 0x14)));
        temp_v1 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x71C4));
        (*(s16 *)((s8 *)temp_v1 + 0x8A)) = 0xC8;
        (*(f32 *)((s8 *)temp_v1 + 0x8C)) = lit_0p5;
        k_255p0 = lit_255p0;
        temp_ft2 = (s32) (1.0f * k_255p0);
        temp_ft5 = (s32) (0.0f * k_255p0);
        __repair_narrow_temp_ft2 = (s16) temp_ft2;
        (*(volatile s16 *)((s8 *)temp_v1 + 0x76)) = __repair_narrow_temp_ft2;
        temp_v0 = (*(volatile s16 *)((s8 *)temp_v1 + 0x78)); (*(s16 *)((s8 *)temp_v1 + 0x7A)) = temp_v0 = (s16) temp_ft5;
        temp_v1_2 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x71C8));
        (*(s16 *)((s8 *)temp_v1_2 + 0x76)) = __repair_narrow_temp_ft2;
        (*(s16 *)((s8 *)temp_v1_2 + 0x78)) = (s16) temp_ft2;
        (*(s16 *)((s8 *)temp_v1_2 + 0x7A)) = (s16) temp_ft5;
        (*(s16 *)((s8 *)temp_v1_2 + 0x8A)) = 0xC8;
        (*(f32 *)((s8 *)temp_v1_2 + 0x8C)) = lit_0p5;
        temp_v1_3 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x71C4));
        (*(f32 *)((s8 *)temp_v1_3 + 0x4C)) = (*(f32 *)((s8 *)temp_v1_3 + 0x48)) = (*(f32 *)((s8 *)temp_v1_3 + 0x44)) = lit_50p0;
        temp_v1_4 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x71C8));
        (*(f32 *)((s8 *)temp_v1_4 + 0x4C)) = (*(f32 *)((s8 *)temp_v1_4 + 0x48)) = (*(f32 *)((s8 *)temp_v1_4 + 0x44)) = lit_50p0;
        temp_v1_5 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x71CC));
        (*(s16 *)((s8 *)temp_v1_5 + 0x76)) = (s16) temp_ft2;
        (*(s16 *)((s8 *)temp_v1_5 + 0x7A)) = (*(s16 *)((s8 *)temp_v1_5 + 0x78)) = (s16) temp_ft5;
        (*(s16 *)((s8 *)temp_v1_5 + 0x8A)) = 0xC8;
        (*(f32 *)((s8 *)temp_v1_5 + 0x8C)) = lit_0p5;
        temp_v1_6 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x71D0));
        (*(s16 *)((s8 *)temp_v1_6 + 0x78)) = (*(s16 *)((s8 *)temp_v1_6 + 0x76)) = (s16) temp_ft2;
        (*(s16 *)((s8 *)temp_v1_6 + 0x7A)) = (s16) temp_ft5;
        (*(s16 *)((s8 *)temp_v1_6 + 0x8A)) = 0xC8;
        (*(f32 *)((s8 *)temp_v1_6 + 0x8C)) = 0.5f;
        temp_v1_7 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x71CC));
        (*(f32 *)((s8 *)temp_v1_7 + 0x4C)) = (*(f32 *)((s8 *)temp_v1_7 + 0x48)) = (*(f32 *)((s8 *)temp_v1_7 + 0x44)) = 50.0f;
        temp_v1_8 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x71D0));
        (*(f32 *)((s8 *)temp_v1_8 + 0x4C)) = (*(f32 *)((s8 *)temp_v1_8 + 0x48)) = (*(f32 *)((s8 *)temp_v1_8 + 0x44)) = 50.0f;
        return;
    case 3:
        resetObjSubHookF0((*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x71C4)));
        resetObjSubHookF0((*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x71C8)));
        resetObjSubHookF0((*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x71CC)));
        resetObjSubHookF0((*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x71D0)));
        (*(s8 *)((s8 *)arg0 + 0x9518)) = 0;
        loadLevelDs(0x2F);
        loadLevelDs(0x3E);
        fillTileMap(0, 0, 0);
        setChanRecordState(0, 3);
        fillTileMap(0, 0, 0);
        setChanTerraId(0, 6);
        (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x7168)) = 5;
        setChanEnvId(0, 5);
        (*(s8 *)((s8 *)arg0 + 0x9528)) = 1;
        initShortStagePath(arg0);
        return;
    case 4:
        math_mtx4Identity(&sp60);
        sp90[0] = D_80341F98;
        sp90[1] = D_80341F9C;
        sp90[2] = D_80341FA0;
        mtxRotateAxis(&sp60, 1.570797f, 0x78);
        temp_v1 = vehicleAllocSecondarySlot((s32) (*(s32 **)((s8 *)arg0 + 0x14)), (s32) &sp60);
        if (temp_v1 != NULL) {
            initExplosionEffect(temp_v1, 100.0f);
            return;
        }
    default:
        return;
    case 5:
        setObjBoundsRadius(arg0 + 0x70, 0.0f);
        uvDobjFreeId((*(s32 *)((s8 *)arg0 + 0x94CC)));
        setSubSlotState((*(s32 **)((s8 *)arg0 + 0x14)) + 0x78, 3U);
        resetSlotPair((*(s32 **)((s8 *)arg0 + 0x14)) + 0x10);
        break;
    }
}
