void *__builtin_alloca(int);
s32 applyAnimToEntity();
s32 sampleAnimLinePose(void *, s32, f32);
s32 debugPrintf(s32);
extern void *chanState;
extern char sMsgAnimApplyLineNotDefined[];
typedef struct { void *a; void *b; void *c; void *d; s8 e; s8 f; u16 g; } AnimLineBuf;

/* Applies animation line `line` of the current channel to entity: allocates the per-key work buffers for its keyframe count, then runs the update. Prints a debug message and returns if the line is not defined. */
void applyAnimLine(s32 entity, s32 line, f32 time)
{
  AnimLineBuf buf;
  u8 *lineDef;
  lineDef = ((u8 **) *((s32 *) (((char *) chanState) + 0x3C)))[line];
  if (lineDef == NULL)
  {
    debugPrintf(sMsgAnimApplyLineNotDefined);
    return;
  }
  buf.a = __builtin_alloca(lineDef[9] * 16);
  buf.b = __builtin_alloca(lineDef[9] * 12);
  buf.c = __builtin_alloca(lineDef[9] * 12);
  buf.d = __builtin_alloca(lineDef[9]);
  buf.g = lineDef[9];
  buf.e = 0;
  buf.f = 7;
  sampleAnimLinePose(&buf, line, time);
  applyAnimToEntity(entity, &buf);
}
