s32 func_8022CB48();
s32 func_8022CE68();
s32 func_8022CFAC();
s32 func_8022D00C(void);
s32 func_80231A24(s32 *, s32);
s32 osRecvMesg(s32 *, s32 *, s32);
extern u8 sDbgMsgUnknownSchedIntr[];
extern s32 D_80281258;

void func_8022CA30(s32 arg0)
{
  s32 sp3C;

  sp3C = 0;
  while (1) {
    osRecvMesg(&D_80281258, &sp3C, 1);
    switch (sp3C) {
    case 0x29A:
      func_8022CB48();
      break;
    case 0x29B:
      func_8022CE68();
      break;
    case 0x29C:
      func_8022CFAC();
      break;
    case 0x29D:
      func_8022D00C();
      break;
    default:
      func_80231A24(sDbgMsgUnknownSchedIntr, sp3C);
      break;
    }
  }
}
