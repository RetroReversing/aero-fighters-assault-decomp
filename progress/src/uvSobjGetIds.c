s32 debugPrintf();
extern void *chanState;
extern char sUvSobjGetIdsNotInMemFmt[];
extern u32 gUvSobjIdList[];
typedef struct { u16 id; u8 pad[0x1E]; } Sub;
typedef struct { u8 pad0[0x10]; Sub *subs; u16 count; } Hdr;
typedef struct { u8 pad0[0x40]; Hdr *hdr; u8 pad44[6]; u16 id; } Ent;
typedef struct { u8 pad0[0x18]; u8 w; u8 h; u8 pad1a[0xE]; Ent *ents; } Rec;
typedef struct { u8 pad0[4]; Rec **recs; } Chan;
/* Collects the object IDs in the given resource record that match wantId (0xFFFE matches all), packing entry and sub-object indices into gUvSobjIdList; returns the count, capped at 128. */ s32 uvSobjGetIds(s32 recIdx, s32 wantId, u32 **outIds)
{
  Rec *rec;
  Ent *ent;
  Sub *sub;
  Hdr *hdr;
  s32 cnt;
  s32 entIdx;
  s32 subIdx;
  s32 found;
  rec = ((Chan *) chanState)->recs[recIdx];
  found = 0;
  if (rec == NULL) {
    debugPrintf(sUvSobjGetIdsNotInMemFmt);
    return 0;
  }
  *outIds = gUvSobjIdList;
  for (entIdx = 0; entIdx < rec->w * rec->h; entIdx++) {
    ent = &rec->ents[entIdx];
    if (ent == NULL) continue;
    hdr = ent->hdr;
    if (hdr == NULL) continue;
    for (subIdx = 0; subIdx < hdr->count; subIdx++) {
      sub = (Sub *) ((u32) hdr->subs + (subIdx << 5));
      if (wantId == 0xFFFE || wantId == sub->id) {
        gUvSobjIdList[found++] = ((ent->id & 0xFFF) << 12) | (subIdx & 0xFFF);
          if (found >= 0x80) return 0x80;
        hdr = ent->hdr;

      }
    }
  }
  return found;
}
