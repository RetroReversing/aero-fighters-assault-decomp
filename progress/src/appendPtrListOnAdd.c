typedef struct
{
  unsigned char pad_0[20];
  s32 count;
  unsigned char pad_18[4];
  s32 *list;
} Obj14;

/* Appends value to the owner's list when action is 2; always returns 0. */
s32 appendPtrListOnAdd(Obj14 *owner, s32 action, s32 value)
{
  s32 *list = owner->list;
  if (action == 2)
  {
    list[owner->count] = value;
    owner->count += 1;
  }
  return 0;
}
