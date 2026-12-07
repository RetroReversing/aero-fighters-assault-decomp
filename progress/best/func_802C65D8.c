void func_802C64A0(void);
void *func_802C65D8(u8 **arg0, u32 arg1) {
    
    u8 *v0;
    u8 *v1;
    u8 *t1;

    arg1 = (arg1 + 0xF) & ~0xF;
    t1 = NULL;
    func_802C64A0();
    v0 = arg0[0];
    while (v0 != NULL) {
        if (*(s16 *)(v0 + 2) != 0 && (arg1 + 0x10) < *(u32 *)(v0 + 4)) {
            t1 = *(u8 **)(v0 + 8);
            v1 = v0 + arg1;
            *(u8 **)(v1 + 0x1C) = v0;
            *(u8 **)(v1 + 0x18) = t1;
            *(s32 *)(v1 + 0x14) = *(u32 *)(v0 + 4) - arg1 - 0x10;
            *(s16 *)(v1 + 0x12) = 1;
            *(s16 *)(v1 + 0x10) = 0x7373;
            if (t1 != NULL) {
                *(u8 **)(*(u8 **)(v1 + 0x18) + 0xC) = v1 + 0x10;
            }
            *(u8 **)(v0 + 8) = v1 + 0x10;
            *(u32 *)(v0 + 4) = arg1;
            *(s16 *)(v0 + 2) = 0;
            t1 = v0 + 0x10;
            break;
        }
        v0 = *(u8 **)(v0 + 8);
    }
    return t1;
}
