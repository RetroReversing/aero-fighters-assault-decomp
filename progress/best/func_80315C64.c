void *SystemHeap_Malloc(s32);
void SystemHeap_RunBlockFunc8(void *, s32, s32, void *);
s32 func_802C490C(void *);
void func_802D68D0(void *);
void func_803172C4(void *);
void func_8031DD80(void *);
extern s32 D_803471C0;

void *func_80315C64(void *arg0) {
    void *temp_v0;
    u8 *var_s0;

    var_s0 = arg0;
    if ((arg0 != NULL) || ((temp_v0 = SystemHeap_Malloc(0x1394)), (var_s0 = temp_v0), (temp_v0 != NULL))) {
        func_803172C4(var_s0);
        *(s32 **)(var_s0 + 0x1A0) = &D_803471C0;
        func_802D68D0(var_s0 + 0x1A4);
        SystemHeap_RunBlockFunc8(var_s0 + 0x2AC, 3, 0x194, func_802C490C);
        SystemHeap_RunBlockFunc8(var_s0 + 0x768, 3, 0x194, func_802C490C);
        func_802C490C(var_s0 + 0xC24);
        func_8031DD80(var_s0 + 0xDF4);
    }
    return var_s0;
}
