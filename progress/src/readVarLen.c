/* identical to func_80084D78 in MULTI RACING (matched), with its names changed by decompdecomp */
/* libultra audio/seq.c: readVarLen, a static helper built at -O3 with its two callers. */
typedef struct {
  u8 *base;
  u8 *trackStart;
  u8 *curPtr;
  s32 lastTicks;
  s32 len;
  f32 qnpt;
  s16 division;
  s16 lastStatus;
} ALSeq;

typedef struct {
  s32 ticks;
  u8 status;
  u8 byte1;
  u8 byte2;
  u32 duration;
} ALMIDIEvent;

typedef struct {
  s32 ticks;
  u8 status;
  u8 type;
  u8 len;
  u8 byte1;
  u8 byte2;
  u8 byte3;
} ALTempoEvent;

typedef struct {
  s32 ticks;
  u8 status;
  u8 type;
  u8 len;
} ALEndEvent;

typedef struct {
  s16 type;
  union {
    ALMIDIEvent midi;
    ALTempoEvent tempo;
    ALEndEvent end;
  } msg;
} ALEvent;

static s32 readVarLen(ALSeq *seq);
static u8 read8(ALSeq *seq);

void alSeqNextEvent(ALSeq *seq, ALEvent *event)
{
  u8 status;
  s16 delta;
  s32 len;
  s32 deltaTicks;
  s32 i;

  deltaTicks = readVarLen(seq);
  seq->lastTicks += deltaTicks;
  status = read8(seq);
  if (status == 0xFF)
  {
    u8 type = read8(seq);

    if (type == 0x51)
    {
      event->type = 3;
      event->msg.tempo.ticks = deltaTicks;
      event->msg.tempo.status = status;
      event->msg.tempo.type = type;
      event->msg.tempo.len = read8(seq);
      event->msg.tempo.byte1 = read8(seq);
      event->msg.tempo.byte2 = read8(seq);
      event->msg.tempo.byte3 = read8(seq);
    }
    else if (type == 0x2F)
    {
      event->type = 4;
      event->msg.end.ticks = deltaTicks;
      event->msg.end.status = status;
      event->msg.end.type = type;
      event->msg.end.len = read8(seq);
    }
    seq->lastStatus = 0;
  }
  else
  {
    event->type = 1;
    event->msg.midi.ticks = deltaTicks;
    if (status & 0x80)
    {
      event->msg.midi.status = status;
      event->msg.midi.byte1 = read8(seq);
      seq->lastStatus = status;
    }
    else
    {
      event->msg.midi.status = seq->lastStatus;
      event->msg.midi.byte1 = status;
    }
    if (((event->msg.midi.status & 0xF0) != 0xC0) && ((event->msg.midi.status & 0xF0) != 0xD0))
    {
      event->msg.midi.byte2 = read8(seq);
    }
    else
    {
      event->msg.midi.byte2 = 0;
    }
  }
}

char __alSeqNextDelta(ALSeq *seq, s32 *pDeltaTicks)
{
  u8 *savedPtr;

  if (seq->curPtr >= (seq->base + seq->len))
    return 0;
  savedPtr = seq->curPtr;
  *pDeltaTicks = readVarLen(seq);
  seq->curPtr = savedPtr;
  return 1;
}

static u8 read8(ALSeq *seq)
{
  return *seq->curPtr++;
}

/**
 * readVarLen readable names + comment
 */
static s32 readVarLen(ALSeq *seq)
{
  s32 varValue;
  s32 byteVal;

  byteVal = *seq->curPtr++;
  varValue = byteVal;
  if (byteVal & 0x80)
  {
    varValue &= 0x7F;
    do
    {
      byteVal = *seq->curPtr++;
      varValue = (varValue << 7) + (byteVal & 0x7F);
    }
    while (byteVal & 0x80);
  }
  return varValue;
}
