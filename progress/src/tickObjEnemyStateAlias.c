s32 tickEnemyState(void *enemy, f32 param, f32 dt);

/* Same as tickObjEnemyState: runs one frame of the enemy state embedded at obj+0x70. */
void tickObjEnemyStateAlias(s32 obj, f32 param, f32 dt) {
    tickEnemyState((void *)((s32)obj + 0x70), param, dt);
}
