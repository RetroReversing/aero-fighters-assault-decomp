#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
void *SystemHeap_Malloc(M2C_UNK);
M2C_UNK func_8028DEB0(void *);
M2C_UNK func_8029DD30(void *);
M2C_UNK showResultScreenLoop(void *);
M2C_UNK initGameState(void *);
M2C_UNK func_802BBDF8(void *);
M2C_UNK func_802CD39C(void *);
M2C_UNK func_802E429C(void *);
M2C_UNK func_802E9A90(void *);
M2C_UNK func_802E9AEC(void *);
M2C_UNK func_802E9B5C(void *);
M2C_UNK func_802F70F4(void *);
M2C_UNK func_802F95A8(void *);
M2C_UNK func_802FA57C(void *);
M2C_UNK func_802FBF04(void *);
M2C_UNK func_80300320();
M2C_UNK func_80301E9C(void *);
M2C_UNK func_80302C60(void *);
M2C_UNK func_80302DB8(void *);
M2C_UNK func_8030338C(void *);
M2C_UNK func_803033E0(void *, void *, void *, M2C_UNK);
M2C_UNK func_80303428(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80303590(void *);
M2C_UNK func_80308F00(void *);
extern s32 D_803481C0;

void *func_802A9F70(void *arg0) {
    void *sp30;
    void *sp2C;
    void *sp28;
    void *sp24;
    s32 i;
    u8 *s0;

    s0 = arg0;
    if (s0 == NULL) {
        s0 = SystemHeap_Malloc(0x71E8);
        if (s0 == NULL) {
            return NULL;
        }
    }
    func_802F95A8(s0 + 0x10);
    func_8028DEB0(s0 + 0x78);
    func_80303590(s0 + 0x6B8);
    func_802F70F4(s0 + 0x6D0);
    sp30 = s0 + 0x8F4;
    func_80301E9C(sp30);
    sp2C = s0 + 0x3228;
    func_80302DB8(sp2C);
    sp28 = s0 + 0x3230;
    func_8030338C(sp28);
    func_802CD39C(s0 + 0x32BC);
    func_802FA57C(s0 + 0x3350);
    func_802FBF04(s0 + 0x340C);
    func_8029DD30(s0 + 0x3570);
    sp24 = s0 + 0x362C;
    func_802E9A90(sp24);
    func_802E429C(s0 + 0x365C);
    func_802BBDF8(s0 + 0x4B88);
    func_802E429C(s0 + 0x4E3C);
    func_802BBDF8(s0 + 0x6368);
    func_80308F00(s0 + 0x70F8);
    func_803033E0(sp28, sp2C, sp30, 0x41200000);
    func_80303428(sp28, 0x93, 0x3E99999A, 0x3F800000);
    initGameState(s0);
    M2C_FIELD(s0, s8 *, 0x8F0) = 0;
    D_803481C0 = 0;
    func_80300320();
    func_80302C60(sp30);
    for (i = 3; i != 0x4B; i += 4) {
        M2C_FIELD(s0, s32 *, 0x68B4) = 0xFFFF;
    }
    func_802E9AEC(sp24);
    func_802E9B5C(sp24);
    showResultScreenLoop(s0);
    return s0;
}
