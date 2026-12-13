s32 func_802011D0();
s32 func_80231C58();
extern char sMsgLookingForEmitter[];
extern char sMsgReturningEmitter[];
extern s32 gEmitterPool;
extern u16 gNumEmitters;
extern char sStrAudNEmitters[];

u8 func_80201388(void) {
    u8 i;
    s32 pad;

    func_802011D0(sMsgLookingForEmitter);
    i = 0;
    do { if (gNumEmitters > 0) {
        do {
            if (*(u8 *)((u8 *)gEmitterPool + (i * 0xB4 + 0xAC)) == 0) {
                func_802011D0(sMsgReturningEmitter, i, i * 0xB4);
                *(u8 *)((u8 *)gEmitterPool + i * 0xB4 + 0xAC) = 1;
                return i;
            }
            i++;
        } while ((s32)i < (s32)gNumEmitters);
    } } while (0);
    func_80231C58(i, sStrAudNEmitters, &gNumEmitters);
    return 0xFF;
}
