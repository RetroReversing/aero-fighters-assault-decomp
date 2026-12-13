#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8021E66C(s32);
s32 func_8021E6EC(f64, f64);
s32 update_rgba(s32, s32, s32, s32);
s32 func_8021E87C(s32, s32, s32 *);
s32 func_8021EC9C();
s32 func_8021F35C(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_8021F4E4();
s32 func_8021FCD0();
s32 func_8022149C(s32 *);
s32 func_80221B2C(s32 *);
s32 func_802230E4();
s32 func_8022331C();
s32 func_8022337C();
s32 func_802233EC(s32);
s32 math_mtx4Identity(s32 *);
s32 func_8022A848(s32 *, f32, f32, f32, f32);
s32 func_8022B460(s32 *, s32 *, s32);
s32 func_8023072C(s32 *, s32 *, s32);
s32 func_8023413C(s32);
s32 func_802EDFD0();
s32 func_802F1444(void *, s32, s32, s32);
extern s32 *D_803284C4;
extern s32 D_803284C8;
extern s32 D_803284CC;
extern s32 D_803284DC;
extern s32 D_803284E8;
extern f64 D_803442D0;
extern s32 D_80348B78;
extern s32 D_80348B7C;
extern u8 D_80348BB8;
void func_802ECAD8(void *arg0)
{
  volatile unsigned char sp73;
  union { s32 w; u8 b[4]; } sp70;
  char sp30[0x40];
  func_802EDFD0();
  func_8022331C();
  math_mtx4Identity(sp30);
  func_8022A848(sp30, 16.0f, 304.0f, 16.0f, 224.0f);
  func_80221B2C(sp30);
  math_mtx4Identity(sp30);
  func_8022149C(sp30);
  func_802233EC(0x20000);
  func_8021F4E4();
  func_8021F35C(0x20, 0xC8, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
  func_8021F35C(0x124, 0xC8, 0, 0x20, 0, 0xFF, 0xCA, 7, 0xFF);
  func_8021F35C(0x124, 0xD7, 0, 0x20, 0x1E0, 0xFF, 0xCA, 7, 0xFF);
  func_8021F35C(0x20, 0xD7, 0, 0, 0x1E0, 0xFF, 0xCA, 7, 0xFF);
  func_8021FCD0();
  func_8021F4E4();
  func_8021F35C(0x19, 0x68, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
  func_8021F35C(0x127, 0x68, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
  func_8021F35C(0x127, 0x92, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
  func_8021F35C(0x19, 0x92, 0, 0, 0, 0xA, 0xA, 0xA, 0x96);
  func_8021FCD0();
  func_802230E4();
  func_8022337C();
  func_8021E66C(0);
  update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
  func_8021E87C(0x1F, 0x84, &D_803284C8);
  func_8021E6EC(0.8999999761581421, 0.8999999761581421);
  update_rgba(0, 0, 0, 0xFF);
  func_8021E87C(0x64, 0xCC, &D_803284CC);
  func_8021E87C(0x64, 0x26, &D_803284DC);
  func_8021EC9C();
  sp70.b[3] = 0;
  func_8022B460(&sp70, &D_80348B7C, 3);
  if (((s32) D_80348BB8) > 0)
  {
    func_8021E6EC(1.0, 1.0);
    func_8021E66C(7);
    update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
    func_8023072C(D_803284C4, &D_803284E8, D_80348B78);
    func_8021E87C(0xD5, 0x70, D_803284C4);
    func_8021E66C(0);
    update_rgba(0xFF, 0xCA, 7, 0xFF);
    update_rgba(0xFF, 0xCA, 7, 0xFF);
    func_8021E87C(0xF0, 0x81, &sp70);
    update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
    func_802F1444(arg0, 0x52, 0x78, 0);
    func_8023413C(*((s32 *) (((char *) arg0) + 0x50)));
  }
}

