typedef struct {
    u32 hi;
    u32 lo;
} GfxW;

/* Returns 1 if addr falls inside any range listed by a type-4 entry (base lo, length in low 16 bits of hi) before the 0xB8 terminator; otherwise 0. */
s32 addrInRangeList(u32 addr, GfxW *cmds) {
    u32 opcode;
    u32 hi;
    u32 lo;
    u32 offset = addr & 0x7FFFFFFF;

    while ((opcode = (cmds->hi & 0xFF000000) >> 24) != 0xB8) {
        hi = cmds->hi;
        lo = cmds->lo;
        cmds++;
        if (opcode == 4) {
            if (offset >= lo && offset < (hi & 0xFFFF) + lo) {
                return 1;
            }
        }
    }
    return 0;
}
