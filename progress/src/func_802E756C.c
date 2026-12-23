s32 uvDobjFreeId(s32);
s32 setDobjHandleActiveFlag(u8 *arg0, u8);
typedef s32 (*VF)(void *, void *);
typedef s32 (*VS)(void *, f32);
typedef void (*VSV)(void *, f32);

void func_802E756C(u8 *arg0, u8 arg1) {
    s32 id; u8 *v; u8 *v2; u8 *c; u8 *c2; u8 *vt; u8 *vt2; s32 r;
    setDobjHandleActiveFlag(arg0, arg1);
    if (arg1 == 0) {
        id = *(s32 *)(arg0 + 4);
        if (id != 0xFFFF) { uvDobjFreeId(id); *(s32 *)(arg0 + 4) = 0xFFFF; }
        v = *(u8 **)(arg0 + 0x368);
        (*(VSV *)(v + 0x54))(*(s16 *)(v + 0x50) + arg0 + 0x2B8, 0.0f);
        v2 = *(u8 **)(arg0 + 0x458);
        r = (*(VS *)(v2 + 0x54))(*(s16 *)(v2 + 0x50) + arg0 + 0x3A8, 0.0f);
        c = *(u8 **)(arg0 + 0x770);
        if (c != NULL) { vt = *(u8 **)(c + 0x100); *(s16 *)(c + 0x1B4) = 0; if (r) {} r = (*(VF *)(vt + 0x7C))(*(s16 *)(vt + 0x78) + c + 0x50, c); }
        c2 = *(u8 **)(arg0 + 0x774);
        if (c2 != NULL) { vt2 = *(u8 **)(c2 + 0x100); *(s16 *)(c2 + 0x1B4) = 0; if (r) {} r = (*(VF *)(vt2 + 0x7C))(*(s16 *)(vt2 + 0x78) + c2 + 0x50, c2); }
    }
}
