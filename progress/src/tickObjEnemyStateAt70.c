/* Runs one frame of the enemy state block stored at obj+0x70. */
s32 tickEnemyState(void *state, f32 arg1, f32 arg2);

void tickObjEnemyStateAt70(s32 obj, f32 arg1, f32 arg2) {
    tickEnemyState((void *)((s32)obj + 0x70), arg1, arg2);
}
