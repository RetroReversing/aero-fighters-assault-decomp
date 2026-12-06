void *SystemHeap_Malloc(s32);
s32 func_8031C530(void *);
s32 func_8031DC5C(void *);
s32 func_80320BB8(void *);
extern s32 D_803406B0;

void *func_8029E5DC(void *arg0) {
    u8 *var_s0;
    void *temp_v0;

    var_s0 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x320), var_s0 = temp_v0, (temp_v0 != NULL))) {
        func_80320BB8(var_s0);
        *(s32 **)(var_s0 + 0x7C) = &D_803406B0;
        func_8031C530(var_s0 + 0x104);
        func_8031DC5C(var_s0 + 0x1F4);
        *(s16 *)(var_s0 + 0x1A0) = 0x199;
        *(s16 *)(var_s0 + 0x1AA) = 0xE;
        *(s16 *)(var_s0 + 0x1A8) = 1;
        *(s16 *)(var_s0 + 0x19C) = 0x20;
        *(s16 *)(var_s0 + 0x19E) = 0x20;
        *(f32 *)(var_s0 + 0x1A4) = 30.0f;
        *(f32 *)(var_s0 + 0x148) = 30.0f;
        *(f32 *)(var_s0 + 0x14C) = 30.0f;
        *(f32 *)(var_s0 + 0x238) = 20.0f;
        *(f32 *)(var_s0 + 0x23C) = 20.0f;
        *(f32 *)(var_s0 + 0x240) = 20.0f;
        *(f32 *)(var_s0 + 0x150) = 25.0f;
    }
    return var_s0;
}
