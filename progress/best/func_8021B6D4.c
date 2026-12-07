extern char D_80280BC0[];
s32 copy_matrix();
s32 func_8022A210(void *, f32, f32, f32);
s32 func_80231A24();
extern void *D_8024E710;
extern char D_8025333C[];
extern char D_80253368[];
extern s32 D_8025C3E0;
extern s32 D_8025C3E4;

void func_8021B6D4(s32 arg0, s32 arg1, void *arg2)
{
  char *__repair_addr;
void *v0;

  char *v1;

  if (*(u16 *)(D_80280BC0 + 0x26) < arg0) {
    func_80231A24(D_8025333C, arg0);
    return;
  }
  v1 = (char *)(D_8025C3E0 + arg0 * 36);
  if (*(u16 *)v1 >= *(u16 *)(D_80280BC0 + 0x10)) {
    func_80231A24(D_80253368, arg0);
    return;
  }
__repair_addr = (char *)(*(s32 *)(((char *)(D_8025C3E0 + arg0 * 36)) + 4) + (arg1 * 2));

  copy_matrix(arg2, D_8025C3E4 + ((*(u16 *)(__repair_addr)) << 6), (arg1 * 2), arg0);
  v0 = *(void **)(*(s32 *)((char *)D_8024E710 + 0x1C) + *(u16 *)v1 * 4);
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
