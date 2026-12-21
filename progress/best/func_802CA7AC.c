s32 setTextFontIndex();
s32 update_rgba();
s32 func_8021E83C();
s32 drawTextAt();
s32 func_8022FF90();
s32 func_802CB730();
s32 func_802CB860();
s32 func_802CB914();
extern char D_80327250[];
extern char D_80327258[];
extern char D_80327264[];

void func_802CA7AC(void *arg0) {
    s32 *temp_s0;
    s32 var_s3;
    u8 *temp_v0;
    s32 c48;

    func_802CB914(arg0, D_80327258);
    func_802CB860(arg0, 0x1E);
    do { temp_v0 = (u8 *)((*(u8 *)((s8 *)arg0 + 0x1B))) + ((*(s32 *)((s8 *)arg0 + 0x28)));
    if ((s32) *temp_v0 >= 2) {
        *temp_v0 = 1;
    } } while (0);
    setTextFontIndex(0);
    update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
    drawTextAt(0x3C, 0x7E, D_80327264);
    var_s3 = 0x7B;
    {
      s32 sp44;
      s32 var_s1;
      do { for (var_s1 = 0; var_s1 != 2; var_s1++) {
          if (sp44 == 0) {
              temp_s0 = (s32 *)(D_80327250 + sp44 * 8 + var_s1 * 4);
              if (func_8022FF90(*temp_s0) != 0) {
                  func_802CB730(arg0, *temp_s0, var_s3, c48, sp44, var_s1);
              }
              { s32 __add_a = func_8021E83C(*temp_s0); s32 __add_b = var_s3 + 5; var_s3 = __add_b + __add_a; }
          }
      } } while (0);
    }
}
