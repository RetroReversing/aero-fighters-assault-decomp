s32 tickEnemyState(void *enemy, f32 param, f32 dt);

/* Runs one frame of the enemy state embedded at obj+0x70. */
void tickObjEnemyState(s32 obj, f32 param, f32 dt) {
    tickEnemyState((void *)((s32)obj + 0x70), param, dt);
}
