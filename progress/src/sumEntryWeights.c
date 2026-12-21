/* Returns the sum of the per-entry floats at +0x2AC (entryCount at +0x300) plus the float at +0x284. */ f32 sumEntryWeights(s8 *obj) {
  u32 __repair_loop_limit;
    f32 total = 0.0f;
    s8 *cursor = obj;
    s32 entryCount = *(s32 *)(obj + 0x300);
    if (entryCount > 0) {
        __repair_loop_limit = 0;
        do {
            total += *(f32 *)(cursor + 0x2AC);
            cursor += 4;
        } while (__repair_loop_limit = (u32)(obj + entryCount * 4), (u32)cursor < __repair_loop_limit);
    }
    total += *(f32 *)(obj + 0x284);
    return total;
}
