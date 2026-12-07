/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

extern f32 D_8034111C;
extern f32 D_80341120;
extern f32 D_80341124;

void func_802B1F64(u8 *arg0_in) {

  u8 * arg0;
  f32 lit_120p0;
    s32 __repair_unused_frame_0;
  f32 lit_72p0;
  f32 lit_70p0;
  f32 lit_100p0;
    void *temp_v0_2;
  f32 lit_255p0;
  f32 lit_80p0;
    register s32 sp28;
  f32 lit_m120p0;
    void *temp_v0;
    u32 temp_ft2;
    s32 temp_ft2_2;
    s32 temp_ft5;
    s32 temp_ft5_2;
  register f32 lit_60p0;
  arg0 = arg0_in;

    temp_v0 = (*(s32 **)((char *)(arg0) + 0x508));
    lit_120p0 = 120.0f;
    lit_80p0 = 80.0f;
    lit_72p0 = 72.0f;
    lit_70p0 = 70.0f;
    lit_100p0 = 100.0f;
    lit_60p0 = 60.0f;
    lit_255p0 = 255.0f;
    lit_m120p0 = -120.0f;
    (*(s8 *)((char *)(arg0) + 0x364)) = 1;

    (*(f32 *)(((char *)((char *)(arg0) + 0x4A8)))) = lit_120p0;
    (*(f32 *)((char *)(arg0) + 0x4AC)) = lit_80p0;
    (*(f32 *)((char *)(arg0) + 0x4B0)) = lit_72p0;
    (*(s32 (**)(void *, s32, void *))((char *)(temp_v0) + 0x1C))((*(s16 *)((char *)(temp_v0) + 0x18)) + arg0 + 0x458, 0, arg0);
    (*(f32 *)((char *)(arg0) + 0x49C)) = lit_70p0;
    (*(f32 *)((char *)(arg0) + 0x4A0)) = lit_100p0;
    (*(f32 *)((char *)(arg0) + 0x4A4)) = lit_60p0;
    temp_v0_2 = (*(s32 **)((char *)(arg0) + 0x418));
    temp_ft2 = (s32) (1.0f * lit_255p0);
    temp_ft5 = (s32) (0.75f * lit_255p0);
    (*(s16 *)((char *)(arg0) + 0x4CE)) = (s16) temp_ft2;
    temp_ft2_2 = (s32) (0.25f * 255.0f);
    (*(s16 *)((char *)(arg0) + 0x4D0)) = (s16) temp_ft5;
    temp_ft5_2 = (s32) (D_8034111C * 255.0f);
    (*(s16 *)((char *)(arg0) + 0x4D2)) = (s16) temp_ft2_2;
    (*(s16 *)((char *)(arg0) + 0x4E2)) = 1;
    (*(s16 *)((char *)(arg0) + 0x4D4)) = (s16) temp_ft5_2;
    (*(f32 *)((char *)(arg0) + 0x4C4)) = (f32) D_80341120;
    (*(f32 *)((char *)(arg0) + 0x3B8)) = lit_m120p0;
    (*(f32 *)((char *)(arg0) + 0x3BC)) = lit_80p0;
    (*(f32 *)((char *)(arg0) + 0x3C0)) = lit_72p0;
    sp28 = temp_ft2;
    (*(s32 (**)(void *, s32, void *, s32))((char *)(((*(s32 **)((char *)(arg0) + 0x418)))) + 0x1C))((*(s16 *)((char *)(temp_v0_2) + 0x18)) + arg0 + 0x368, 0, arg0, temp_ft5);
    (*(s16 *)((char *)(arg0) + 0x3F2)) = 1;
    (*(s16 *)((char *)(arg0) + 0x3E0)) = (s16) temp_ft5;
    (*(s16 *)((char *)(arg0) + 0x3DE)) = (s16) temp_ft2;
    (*(s16 *)((char *)(arg0) + 0x3E2)) = (s16) temp_ft2_2;
    (*(s16 *)((char *)(arg0) + 0x3E4)) = (s16) temp_ft5_2;
    (*(f32 *)((char *)(arg0) + 0x3AC)) = 70.0f;
    (*(f32 *)((char *)(arg0) + 0x3B0)) = 100.0f;
    (*(f32 *)((char *)(arg0) + 0x3B4)) = 60.0f;
    (*(f32 *)((char *)(arg0) + 0x3D4)) = (f32) D_80341124;
}
