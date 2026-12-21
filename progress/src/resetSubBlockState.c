typedef struct {
    s16 d;
    s16 i;
    void (*f)(void *, f32);
} VtblEntry;

/* Clears the object's state byte and resets its sub-block through slot 0xA of the sub-block's function table. */
void resetSubBlockState(u8 *obj)
{
  VtblEntry *vtbl = *(VtblEntry **)(obj + 0x11C);
  obj[0x18] = 0;
  vtbl[0xA].f(obj + 0x6C + vtbl[0xA].d, 0.0f);
}
