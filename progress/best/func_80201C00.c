s32 fault_assert(s32 *, s32 *, s32);
extern s32 D_80256DE4;
extern u16 D_80280BFA;

void func_80201C00(u8 arg0, s32 arg1) {
    u8 *home = &arg0;
    if ((s32)*home >= (s32)D_80280BFA) {
        fault_assert((s32 *)"emitId < AUD_NEMITTERS", (s32 *)"_aobj.c", 0x1C0);
    }
    if ((s32)*home < (s32)D_80280BFA) {
        if (arg1 < 0) {
            fault_assert((s32 *)"priority >= 0", (s32 *)"_aobj.c", 0x1C2);
        }
        if (arg1 >= 0x8000) {
            fault_assert((s32 *)"priority <= 32767", (s32 *)"_aobj.c", 0x1C3);
        }
        *(s32 *)((s8 *)D_80256DE4 + *home * 0xB4 + 0x88) = arg1;
    }
}
