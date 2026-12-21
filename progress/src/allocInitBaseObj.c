extern s32 sBaseObjVtbl;

s32 initSubObjectSlot(void *arg0);
void *SystemHeap_Malloc(s32 arg0);
s32 initSubPartObj(void *arg0);
s32 initObjectBase(void *arg0);

/* Returns obj initialised as a base object. When obj is NULL, a new 0x414-byte object is first allocated from the system heap. */
/* Returns obj initialised as a base object. When obj is NULL, a new 0x414-byte object is first allocated from the system heap. */ void *allocInitBaseObj(void *obj) { void *allocated; void *base; base = obj; if ((obj != NULL) || (allocated = SystemHeap_Malloc(0x414), base = allocated, (allocated != NULL))) { initObjectBase(base); *(s32 **)((s8 *)base + 0x1A0) = &sBaseObjVtbl; initSubPartObj((s8 *)base + 0x1A4); initSubObjectSlot((s8 *)base + 0x280); } return base; }
