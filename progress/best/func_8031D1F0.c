extern f32 D_803477D0;
extern f32 D_803477D4;
extern f32 D_803477D8;
extern f32 D_803477DC;
extern f32 D_803477E0;
void func_8031D1F0(void *arg0_in)
{
  void * arg0;
    f32 c50 = 50.0f;
    f32 c255 = 255.0f;
    f32 c30 = 30.0f;
    f32 d0 = D_803477D0;
  arg0 = arg0_in;
  arg0_in = 0;
    *((s16 *) (((char *) arg0) + 0)) = 0xF;
    *((s16 *) (((char *) arg0) + 0xA4)) = 1; *((s16 *) (((char *) arg0) + 0x9C)) = 0x18D; *((s16 *) (((char *) arg0) + 0xA6)) = 0xC;
    *((s16 *) (((char *) arg0) + 0x9A)) = *((u16 *) (((char *) arg0) + 0x98)) = 0x20;
    *((f32 *) (((char *) arg0) + 0x64)) = d0;
    *((f32 *) (((char *) arg0) + 0x4C)) = c50;
    *((f32 *) (((char *) arg0) + 0x48)) = c50;
    *((f32 *) (((char *) arg0) + 0x44)) = c50;
    *((f32 *) (((char *) arg0) + 0xA0)) = c30;
    *((s16 *) (((char *) arg0) + 0x76)) = (s16) ((s32) (D_803477D4 * c255));
    *((s16 *) (((char *) arg0) + 0x78)) = (s16) ((s32) (D_803477D8 * c255));
    *((s16 *) (((char *) arg0) + 0x7A)) = (s16) ((s32) (D_803477DC * c255));
    *((s16 *) (((char *) arg0) + 0x8A)) = 1;
    *((f32 *) (((char *) arg0) + 0x8C)) = 0.5f;
    *((f32 *) (((char *) arg0) + 0x6C)) = D_803477E0;
}
