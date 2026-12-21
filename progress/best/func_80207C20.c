extern void *D_8024E6D0[5];
extern s32 D_8024E6E4[3];
extern f32 D_80252B08;
extern f32 D_80252B0C;
f32 func_80234BC0(void *, void *);
s32 func_80234D30(void *, void *);

void func_80207C20(void **arg0, u8 *arg1) {
    void *sp104[5]; s32 pad[2]; f32 spC0[5][3]; f32 spA8[3]; f32 spB4[3]; s32 sp7C[5]; s32 spA4; u8 sp9B; s32 var_fp; s32 i; f32 fmin; f32 fmin2; f32 d; u8 cnt; void *p; for (i = 0; i < 5; i++) { sp104[i] = D_8024E6D0[i]; } for (i = 0; i < 3; i++) { *(s32 *)&spA8[i] = D_8024E6E4[i]; } var_fp = 0; fmin = D_80252B08; cnt = *arg1; for (i = 0; i < 5; i++) { sp7C[i] = 0; } i = 0; for (i = 0; i < cnt; i++) { p = arg0[i]; if (*(f32 *)p < fmin) { fmin = *(f32 *)p; var_fp = i; } } sp104[0] = arg0[var_fp]; sp9B = 1; spB4[0] = 0.0f; spB4[1] = 0.0f; spB4[2] = 1.0f; if ((s32) cnt >= 2) { spA4 = 1; do { fmin2 = D_80252B0C; for (i = 0; i < cnt; i++) { if (sp7C[i] == 0) { p = arg0[i]; spA8[0] = ((f32 *)p)[0] - ((f32 *)sp104[0])[0]; spA8[1] = ((f32 *)p)[1] - ((f32 *)sp104[0])[1]; spA8[2] = 0.0f; if (func_80234D30(spC0[i], spA8) != 0) { d = func_80234BC0(spB4, spC0[i]); if (d < fmin2) { fmin2 = d; var_fp = i; } } } } p = arg0[var_fp]; if (p != sp104[0]) { sp104[spA4] = p; sp7C[var_fp] = 1; spB4[0] = -spC0[var_fp][0]; spA4 = spA4 + 1; spB4[1] = 0.0f; sp9B++; spB4[2] = -spC0[var_fp][1]; } } while (spA4 != cnt); } for (i = 0; i < sp9B; i++) { arg0[i] = sp104[i]; } *arg1 = sp9B;
}
