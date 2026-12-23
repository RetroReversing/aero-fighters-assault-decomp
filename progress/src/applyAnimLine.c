void *__builtin_alloca(int);
s32 applyAnimToEntity();
s32 func_80200C28(void *, s32, f32);
s32 debugPrintf(s32);
extern void *chanState;
extern char sMsgAnimApplyLineNotDefined[];
typedef struct { void *a; void *b; void *c; void *d; s8 e; s8 f; u16 g; } Blk;
void applyAnimLine(s32 arg0, s32 arg1, f32 arg2)
{
  Blk sp;
  u8 *temp_v0;
  temp_v0 = ((u8 **) *((s32 *) (((char *) chanState) + 0x3C)))[arg1];
  if (temp_v0 == NULL)
  {
    debugPrintf(sMsgAnimApplyLineNotDefined);
    return;
  }
  sp.a = __builtin_alloca(temp_v0[9] * 16);
  sp.b = __builtin_alloca(temp_v0[9] * 12);
  sp.c = __builtin_alloca(temp_v0[9] * 12);
  sp.d = __builtin_alloca(temp_v0[9]);
  sp.g = temp_v0[9];
  sp.e = 0;
  sp.f = 7;
  func_80200C28(&sp, arg1, arg2);
  applyAnimToEntity(arg0, &sp);
}
