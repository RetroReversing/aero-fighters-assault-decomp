s32 debugPrintf();
extern void *chanState;
extern char sUvSobjGetIdsNotInMemFmt[];
extern u32 gUvSobjIdList[];
typedef struct { u16 id; u8 pad[0x1E]; } Sub;
typedef struct { u8 pad0[0x10]; Sub *subs; u16 count; } Hdr;
typedef struct { u8 pad0[0x40]; Hdr *hdr; u8 pad44[6]; u16 id; } Ent;
typedef struct { u8 pad0[0x18]; u8 w; u8 h; u8 pad1a[0xE]; Ent *ents; } Rec;
typedef struct { u8 pad0[4]; Rec **recs; } Chan;
s32 uvSobjGetIds(s32 arg0, s32 arg1, u32 **arg2)
{
  Rec *rec;
  Ent *ent;
  Sub *sub;
  Hdr *hdr;
  s32 cnt;
  s32 i;
  s32 j;
  s32 n;
  rec = ((Chan *) chanState)->recs[arg0];
  n = 0;
  if (rec == NULL) {
    debugPrintf(sUvSobjGetIdsNotInMemFmt);
    return 0;
  }
  *arg2 = gUvSobjIdList;
  for (i = 0; i < rec->w * rec->h; i++) {
    ent = &rec->ents[i];
    if (ent == NULL) continue;
    hdr = ent->hdr;
    if (hdr == NULL) continue;
    for (j = 0; j < hdr->count; j++) {
      sub = (Sub *) ((u32) hdr->subs + (j << 5));
      if (arg1 == 0xFFFE || arg1 == sub->id) {
        gUvSobjIdList[n++] = ((ent->id & 0xFFF) << 12) | (j & 0xFFF);
          if (n >= 0x80) return 0x80;
        hdr = ent->hdr;

      }
    }
  }
  return n;
}
