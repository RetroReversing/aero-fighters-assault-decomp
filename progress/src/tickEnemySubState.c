s32 tickEnemyState(void *arg0, f32 arg1, f32 arg2);

/* Ticks the enemy state block at offset 0x70 for one frame; forwards the same parameters to tickEnemyState. */
void tickEnemySubState(s32 enemy, f32 param, f32 dt) {
    tickEnemyState((void *)((s32)enemy + 0x70), param, dt);
}
