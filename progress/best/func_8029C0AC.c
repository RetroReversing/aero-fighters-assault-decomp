extern char D_803403F0[];
void func_802C490C(void);
void func_80314230(void);
void func_8028B9E0(void *p);
void *SystemHeap_Malloc(s32 size);
void SystemHeap_RunBlockFunc8(void *p, s32 a, s32 b, void *f);

void *func_8029C0AC(void *arg0) {
    void *sp24;
    u8 *var_s0;

    var_s0 = arg0;
    if ((arg0 != NULL) || (var_s0 = SystemHeap_Malloc(0x152C), (var_s0 != NULL))) {
        do { func_8028B9E0(var_s0);
        *(s32 **)(var_s0 + 0x1A0) = (s32 *)D_803403F0;
        sp24 = func_802C490C;
        SystemHeap_RunBlockFunc8(var_s0 + 0x300, 6, 0x194, sp24);
        SystemHeap_RunBlockFunc8(var_s0 + 0xC78, 2, 0x194, sp24);
        SystemHeap_RunBlockFunc8(var_s0 + 0xFA0, 3, 0x1A0, func_80314230);
        *(s8 *)(var_s0 + 0x14B9) = 0;
        *(u8 *)(var_s0 + 0x14E8) = 0xFF; } while (0);
        *(u8 *)(var_s0 + 0x14FC) = 0xFF;
        *(s8 *)(var_s0 + 0x14E9) = 0x37;
        *(s8 *)(var_s0 + 0x14FD) = 0x37;
        *(s32 *)(var_s0 + 0x1518) = 0xFFFF;
        *(s8 *)(var_s0 + 0x14BA) = 0;
    }
    return var_s0;
}
