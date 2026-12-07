s32 func_802BF76C(void *);
s32 func_802C490C(void *);
void *SystemHeap_Malloc(s32);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, void *);
s32 func_803085E8(void *);
extern s32 D_80341DC0;
extern s32 func_80292C9C;
extern s32 func_802B3DFC;

void *func_802C6AE0(void *arg0) {
    void *var_s0;
    s32 *sp24;
    var_s0 = arg0;
    if ((arg0 != NULL) || ((var_s0 = SystemHeap_Malloc(0x95B8)) != NULL)) {
        func_803085E8(var_s0);
        *(s32 *)((s8 *)var_s0 + 0x6C) = (s32)&D_80341DC0;
        func_802BF76C((s8 *)var_s0 + 0x70);
        func_802C490C((s8 *)var_s0 + 0x1128);
        func_802C490C((s8 *)var_s0 + 0x12BC);
        func_802C490C((s8 *)var_s0 + 0x1450);
        sp24 = (s32)&func_80292C9C;
        SystemHeap_RunBlockFunc8((s8 *)var_s0 + 0x15E4, 4, 0x414, sp24);
        SystemHeap_RunBlockFunc8((s8 *)var_s0 + 0x2634, 6, 0x414, sp24);
        SystemHeap_RunBlockFunc8((s8 *)var_s0 + 0x3EAC, 0xD, 0x6A0, &func_802B3DFC);
    }
    return var_s0;
}
