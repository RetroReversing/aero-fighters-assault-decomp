s32 func_802012BC(s32);
s32 func_80203654(u8);
s32 fault_assert(s32 *, s32 *, s32);
extern s32 gEmitterPool;
extern u16 gNumEmitters;
extern char sMsgAssertEmitIdLimit[];
extern char sStrSourceFileAobj[];
void func_80201448(u8 arg0)
{
    u8 idx;
    s32 i;
    s32 off;
    idx = arg0;
    i = idx;
    if (idx >= gNumEmitters) {
        fault_assert((s32 *) sMsgAssertEmitIdLimit, (s32 *) sStrSourceFileAobj, 0x115);
    }
    if (i < gNumEmitters) {
        off = idx * 180;
        if (*(s32 *) ((char *) gEmitterPool + off + 0xA0) != 0x11) {
            func_80203654(*(u8 *) ((char *) gEmitterPool + off + 0xAD));
            *(s32 *) ((char *) gEmitterPool + off + 0xA0) = 0;
            *(s8 *) ((char *) gEmitterPool + off + 0xAD) = 0x11;
            *(s8 *) ((char *) gEmitterPool + off + 0xB0) = 0;
        }
        func_802012BC(gEmitterPool + off);
    }
}
