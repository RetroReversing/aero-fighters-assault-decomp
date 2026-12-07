void *SystemHeap_Malloc(s32 size);
void SystemHeap_RunBlockFunc8(void *p, s32 a, s32 b, void *f);
void func_8031C8A0(void *p);
void func_8031C530(void *p);
void func_8031DC5C(void *p);
void func_8028A440(void);
void func_8031C9C8(void);
void func_8031FD00(void);

void *func_80289710(void *arg0) {
    void *sp24;
    void *sp20;
    void *temp_v0;
    u8 *var_s0;

    var_s0 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0x18A8), var_s0 = temp_v0, (temp_v0 != NULL))) {
        func_8031C8A0(var_s0);
        SystemHeap_RunBlockFunc8(var_s0 + 0xF0, 5, 0x258, func_8031C9C8);
        func_8031C530(var_s0 + 0xCA8);
        SystemHeap_RunBlockFunc8(var_s0 + 0xD98, 5, 0x1DC, func_8031FD00);
        func_8031DC5C(var_s0 + 0x16E4);
        sp24 = func_8028A440;
        SystemHeap_RunBlockFunc8(var_s0 + 0x17D4, 5, 0xC, sp24);
        SystemHeap_RunBlockFunc8(var_s0 + 0x1810, 5, 0xC, sp24);
        SystemHeap_RunBlockFunc8(var_s0 + 0x184C, 5, 0xC, sp24);
    }
    return var_s0;
}
