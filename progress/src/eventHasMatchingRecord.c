extern s32 D_8032A980;

s32 eventHasMatchingRecord(void *arg0) {
    s32 *temp_v0;
    s32 var_v1;

    temp_v0 = *(s32 **)((s8 *)(arg0) + (0));
    var_v1 = temp_v0 != 0;
    if (var_v1 != 0) {
        var_v1 = ((*temp_v0 == *(s32 *)((s8 *)(arg0) + 4)) & 0xFF) != 0;
    }
    return var_v1 & 0xFF;
}
