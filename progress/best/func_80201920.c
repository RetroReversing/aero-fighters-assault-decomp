s32 fault_assert();
extern u8 *D_80256DE4;
extern u16 D_80280BFA;

void func_80201920(u8 arg0, f32 arg1)
{
    u8 *home;
    s32 sp1C;
    do { home = &arg0; } while (0);

    if (*home >= D_80280BFA) {
        sp1C = *home;
        fault_assert("emitId < AUD_NEMITTERS", "_aobj.c", 0x190);
    }
    if (*home < D_80280BFA) {
        if (!(arg1 >= -1.0f)) {
            fault_assert("pan >= -1.0f", "_aobj.c", 0x192);
        }
        if (!(arg1 <= 1.0f)) {
            fault_assert("pan <= 1.0f", "_aobj.c", 0x193);
        }
        *(f32 *)(D_80256DE4 + (*home * 0xB4) + 0x78) = arg1;
    }
}
