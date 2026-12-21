extern s32 gEngineSoundParams;

/**
 * eventHasMatchingRecord readable names + comment
 */
s32 eventHasMatchingRecord(void *event) {
    s32 *record;
    s32 isMatch;

    record = *(s32 **)((s8 *)(event) + (0));
    isMatch = record != 0;
    if (isMatch != 0) {
        isMatch = ((*record == *(s32 *)((s8 *)(event) + 4)) & 0xFF) != 0;
    }
    return isMatch & 0xFF;
}
