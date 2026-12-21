typedef struct
{
  unsigned char pad_0[20];
  s32 count;
  unsigned char pad_18[4];
  s32 *list;
} Obj14;

/* Message handler: when msg is 2, appends value to the list and bumps its count. Always returns 0. */
s32 listAppendHandler(Obj14 *self, s32 msg, s32 value)
{
  s32 *items = self->list;
  if (msg == 2)
  {
    items[self->count] = value;
    self->count += 1;
  }
  return 0;
}
