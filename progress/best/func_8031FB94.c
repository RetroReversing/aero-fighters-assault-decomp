/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

void *SystemHeap_Malloc(s32);                       /* extern */
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, s32 *); /* extern */
s32 func_8031F520(void *);                      /* extern */
extern f32 D_80347910;
extern s32 func_8028A440;

void *func_8031FB94(void *arg0_in) {
  void * arg0;
    void *sp20;
    short temp_ft4;
    void *temp_a0;
    void *temp_v0;
    u8 *var_s0;
    void *temp_v1_2;
    void *temp_v1;
    f32 k_255p0;
  arg0 = arg0_in;

    var_s0 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x164), var_s0 = temp_v0, (temp_v0 != NULL))) {
        func_8031F520(var_s0);
        temp_a0 = var_s0 + 0xEC;
        sp20 = temp_a0;
        SystemHeap_RunBlockFunc8(temp_a0, 0xA, 0xC, &func_8028A440);
        (*(s16 *)((char *)(var_s0) + 0)) = 2;
        temp_v1 = (*(s32 **)((char *)(var_s0) + 0xB0)); do { } while (0);
        (*(s16 *)((char *)(var_s0) + 0xD6)) = 0xA;
        (*(s16 *)((char *)(var_s0) + 0xA6)) = 1;
        (*(s16 *)((char *)(var_s0) + 0xB4)) = 0xA;
        (*(s16 *)((char *)(var_s0) + 0x98)) = 0x20;
        (*(s16 *)((char *)(var_s0) + 0x9A)) = 0x20;
        (*(s16 *)((char *)(var_s0) + 0xA4)) = 0;
        (*(s16 *)((char *)(var_s0) + 0x9C)) = 0x18D;
        (*(s32 **)((char *)(var_s0) + 0xDC)) = sp20;
        (*(f32 *)((char *)(var_s0) + 0xA0)) = 0.0f;
        (*(void (**)(void *, s32, s32, s32))((char *)(temp_v1) + 0x54))((*(s16 *)((char *)(temp_v1) + 0x50)) + var_s0, 0x3F800000, 0xA, 0x20);
        (*(s16 *)((char *)(var_s0) + 0x8A)) = 1;
        temp_v1_2 = (*(s32 **)((char *)(var_s0) + 0xB0));
        (*(s16 *)((char *)(var_s0) + 0x76)) = (s16) temp_ft4;
        k_255p0 = 255.0f;
        temp_ft4 = (s32) (k_255p0 * 1.0f);
        (*(s16 *)((char *)(var_s0) + 0x7A)) = (s16) temp_ft4;
        (*(s16 *)((char *)(var_s0) + 0x78)) = (s16) temp_ft4;
        (*(s16 *)((char *)(var_s0) + 0x7C)) = (s16) temp_ft4;
        (*(s16 *)((char *)(var_s0) + 0xE0)) = (s16) temp_ft4;
        (*(s16 *)((char *)(var_s0) + 0xE2)) = (s16) temp_ft4;
        (*(s16 *)((char *)(var_s0) + 0xE4)) = (s16) temp_ft4;
        (*(s16 *)((char *)(var_s0) + 0xE6)) = (s16) temp_ft4;
        (*(f32 *)((char *)(var_s0) + 0x64)) = (f32) D_80347910;
        (*(s32 (**)(void *, s32))((char *)(temp_v1_2) + 0x6C))((*(s16 *)((char *)(temp_v1_2) + 0x68)) + var_s0, 0);
    }
    return var_s0;
}
