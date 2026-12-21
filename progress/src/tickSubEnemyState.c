s32 tickEnemyState(void *arg0, f32 arg1, f32 arg2);

/* Ticks the enemy state block embedded at offset 0x70 of owner, forwarding the same timing args to tickEnemyState. */
void tickSubEnemyState(s32 owner, f32 param, f32 dt)
{
  tickEnemyState((void *)((s32)owner + 0x70), param, dt);
}
