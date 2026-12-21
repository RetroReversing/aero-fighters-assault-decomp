void math_mtx4Identity(void *);
extern f32 D_8034779C;

/* Resets the motion state at the start of an object's record: zeroes the speed fields, sets the
 * step constant (1/30 s, one frame) and enables the flag at 0xEA, then sets the 4x4 matrix at +4 to identity. */
void initObjMotionState(void *obj) {
  *((f32 *)(((char *)obj) + 0xC0)) = 0.0f;
  *((f32 *)(((char *)obj) + 0xC8)) = D_8034779C;
  *((s16 *)(((char *)obj) + 0xE8)) = 0;
  *((s8 *)(((char *)obj) + 0xEA)) = 1;
  obj = ((unsigned char *)obj) + 4;
  *((f32 *)(((char *)obj) + 0xCC)) = 0.0f;
  math_mtx4Identity(obj);
}
