extern f32 gFireBaseChanceMode2;
extern u8 D_80348B9A;
void setFireBaseChanceMode2(void)
{
  gFireBaseChanceMode2 = (((0, (0.5f * 40.0f) + ((((f32) (D_80348B9A - 1)) / 2.0f) * 40.0f))) + (1.0f * ((0, 20.0f * 1.0f)))) / 100.0f;
}

