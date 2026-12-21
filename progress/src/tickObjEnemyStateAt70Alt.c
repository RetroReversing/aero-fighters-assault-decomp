/* Runs one frame of the enemy state block stored at obj+0x70. */
s32 tickEnemyState(void *arg0, f32 arg1, f32 arg2);

void tickObjEnemyStateAt70Alt(s32 obj, f32 now, f32 speed) {
    tickEnemyState((void *)((s32)obj + 0x70), now, speed);
}
