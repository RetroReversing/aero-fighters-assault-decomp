/* Returns the f32 maximum stored at stat+0x48. */
f32 getStatMax(void *stat) {
    return *(f32 *)((u8 *)stat + 0x48);
}
