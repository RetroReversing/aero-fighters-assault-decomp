s32 func_8028CB5C();
s32 updateEnemyStateMachine(void *, f32);
/* Runs one frame of an enemy's state logic: the state handler, button-driven state changes, then advances its timer (+0xC) by dt. Returns 1. */ s32 tickEnemyState(void *enemy, f32 param, f32 dt)
{
  updateEnemyStateMachine(enemy, param);
  func_8028CB5C(enemy);
  *((f32 *) (((char *) enemy) - (-0xC))) = (f32) (((0, dt)) + (*((f32 *) (((char *) enemy) + 0xC))));
  return 1;
}

