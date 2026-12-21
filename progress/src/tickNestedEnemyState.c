s32 tickEnemyState(void *arg0, f32 arg1, f32 arg2);

/* Ticks the enemy state block embedded at offset 0x70 of the enemy object. */
void tickNestedEnemyState(s32 enemy, f32 arg1, f32 arg2) {
    tickEnemyState((void *)((s32)enemy + 0x70), arg1, arg2);
}
