struct ObjXform { s8 pad[0x50]; };
void mtxCopy(void *, void *);
void fault_assert(s32, s32, s32);
extern struct ObjXform gObjXformTable[];
extern char sAssertMsgIndexLtAudNears[];
extern char sAssertFileAear[];

/* Copies the transform at index into mtx; index must be 0 or the assert fires. */
void getObjXform(u16 index, void *mtx) {
    if (!(index < 1)) {
        fault_assert((s32) sAssertMsgIndexLtAudNears, (s32) sAssertFileAear, 0x42);
    }
    mtxCopy(&gObjXformTable[index], mtx);
}
