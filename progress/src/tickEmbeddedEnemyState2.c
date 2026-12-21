s32 tickEnemyState(void *arg0, f32 arg1, f32 arg2);

/* Same as tickEmbeddedEnemyState: ticks the enemy state block at offset 0x70 of owner (second copy in another code region). */
void tickEmbeddedEnemyState2(s32 owner, f32 param, f32 dt) {
    tickEnemyState((void *)((s32)owner + 0x70), param, dt);
}
