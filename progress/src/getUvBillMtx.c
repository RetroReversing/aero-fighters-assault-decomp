typedef struct { u8 pad[0x30]; u8 mtx[0x48]; } UvBillEntry;
s32 mtxCopy();
s32 debugPrintf();
extern s32 sUvBillPosInvalidIdFmt;
extern u16 gEntryPoolCount;
extern UvBillEntry * gEntryPool;

/* Copies the matrix of UV billboard entry id into mtx; an invalid id is logged and ignored. */
void getUvBillMtx(s32 id, s32 mtx) {
  if ((id < 0) || (id >= gEntryPoolCount)) { debugPrintf(&sUvBillPosInvalidIdFmt, id); return; }
  mtxCopy(gEntryPool[id].mtx, mtx); }
