s32 setSpathObjActive(s32, s32);
extern s32 gSlotBase;

/* Marks the script slot inactive and clears its spath object's active flag. */
void deactivateScriptSlot(u8 *script) {
    s32 *p;
    p = (s32 *)gSlotBase;
    *(u8 *)(script + 0xA) = 0;
    setSpathObjActive((s32)p + 0x20, 0);
}
