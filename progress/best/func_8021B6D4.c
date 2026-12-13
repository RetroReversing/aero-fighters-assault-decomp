extern char gPoolConfig[];
s32 copy_matrix();
s32 func_8022A210(void *, f32, f32, f32);
s32 func_80231A24();
extern void *gChanState;
extern char sDobjPosmInvalidIdMsgCopy[];
extern char sDobjGetPosmNullIdMsg[];
extern s32 gEntityTable;
extern s32 gResourceDataBase;

void func_8021B6D4(s32 arg0, s32 arg1, void *arg2)
{
  char *__repair_addr;
void *v0;

  char *v1;

  if (*(u16 *)(gPoolConfig + 0x26) < arg0) {
    func_80231A24(sDobjPosmInvalidIdMsgCopy, arg0);
    return;
  }
  v1 = (char *)(gEntityTable + arg0 * 36);
  if (*(u16 *)v1 >= *(u16 *)(gPoolConfig + 0x10)) {
    func_80231A24(sDobjGetPosmNullIdMsg, arg0);
    return;
  }
__repair_addr = (char *)(*(s32 *)(((char *)(gEntityTable + arg0 * 36)) + 4) + (arg1 * 2));

  copy_matrix(arg2, gResourceDataBase + ((*(u16 *)(__repair_addr)) << 6), (arg1 * 2), arg0);
  v0 = *(void **)(*(s32 *)((char *)gChanState + 0x1C) + *(u16 *)v1 * 4);
  if ((arg1 * 2) == 0) {
    if (*(f32 *)((char *)v0 + 0x20) != 1.0f) {
      func_8022A210(arg2, *(f32 *)((char *)v0 + 0x20), *(f32 *)((char *)v0 + 0x20), *(f32 *)((char *)v0 + 0x20));
    }
  } else {
    *(f32 *)((char *)arg2 + 0x30) = *(f32 *)((char *)arg2 + 0x30) / *(f32 *)((char *)v0 + 0x20);
    *(f32 *)((char *)arg2 + 0x34) = *(f32 *)((char *)arg2 + 0x34) / *(f32 *)((char *)v0 + 0x20);
    *(f32 *)((char *)arg2 + 0x38) = *(f32 *)((char *)arg2 + 0x38) / *(f32 *)((char *)v0 + 0x20);
  }
}
