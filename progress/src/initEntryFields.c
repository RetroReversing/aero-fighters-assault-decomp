/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

/* Fills a 0x14-byte entry with its kind, start and end values, flags and index. */ void initEntryFields(void *entry, s32 kind, s32 index, f32 startValue, f32 endValue, s32 flags) {
    (*(s32 *)((char *)(entry) + 0)) = kind;
    (*(f32 *)((char *)(entry) + 4)) = startValue;
    (*(f32 *)((char *)(entry) + 8)) = endValue;
    (*(s32 *)((char *)(entry) + 0xC)) = flags;
    (*(s32 *)((char *)(entry) + 0x10)) = index;
}
