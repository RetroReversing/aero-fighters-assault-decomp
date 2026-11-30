void *func_802C676C(s32);
s32 func_802D18E0(void *);
extern s32 D_80342D50;
void *func_802D36F0(void *arg0_in)
{
    s32 *__base_D_80342D50;
  void * arg0;
  void *temp_v0;
  void *var_a0;
 do {
  arg0 = arg0_in;
  arg0_in = 0; var_a0 = arg0; if ((var_a0 != NULL) || ((temp_v0 = func_802C676C(0x110), var_a0 = temp_v0, temp_v0 != NULL))) { arg0 = var_a0; func_802D18E0(var_a0); var_a0 = arg0; __base_D_80342D50 = &D_80342D50;
 *((s32 **) (((char *) arg0) + 0xD8)) = __base_D_80342D50; } return var_a0; } while (0);
}
