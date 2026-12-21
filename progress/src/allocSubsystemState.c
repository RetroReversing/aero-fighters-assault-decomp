void *systemHeapMalloc(s32);
s32 systemHeapForEachBlock(void *, s32, s32, void *);
void allocSubsystemSubObject(void *);
extern void allocBlock12IfNull(void);
extern s32 createHudGauge;

/* Returns the subsystem state block (0x1308 bytes), allocating it first if none is given, and sets up its three block arrays. */ void *allocSubsystemState(void *state) {
    if ((state != NULL) || ((state = systemHeapMalloc(0x1308)) != NULL)) {
        allocSubsystemSubObject(state);
        systemHeapForEachBlock((u8 *)state + 0xF0, 0xF, 0x11C, &createHudGauge);
        systemHeapForEachBlock((u8 *)state + 0x1194, 0xF, 0xC, allocBlock12IfNull);
        systemHeapForEachBlock((u8 *)state + 0x1248, 0xF, 0xC, allocBlock12IfNull);
    }
    return state;
}
