#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 randomUnitFloat();
extern f32 D_80342CB0;
extern f32 D_80342CB4;
extern f32 D_80342CB8;
extern f32 D_80342CBC;
extern f32 D_80342CC0;
extern f32 D_80342CC4;
extern f32 D_80342CC8;
extern f32 D_80342CCC;
extern f32 D_80342CD0;
/* Initializes a debris particle: sets its lifetime and size, and gives it random velocity, spin and angle values from the constant table. */ void func_802D2AAC(void *part)
{
  f32 randAngle;
  f32 two = 2.0f;
  *((f32 *) (((char *) part) + 0xE0)) = 0.0f;
  *((f32 *) (((char *) part) + 0xE4)) = 0.0f;
  *((s8 *) (((char *) part) + 0x1D)) = 1;
  *((f32 *) (((char *) part) + 0xE8)) = 15.0f;
  *((f32 *) (((char *) part) + 0x124)) = 0.0f;
  *((f32 *) (((char *) part) + 0xEC)) = (((s32) (randomUnitFloat() * 256.0f)) == 0) ? ((f32) D_80342CB0) : ((f32) (((randomUnitFloat() * D_80342CB4) + 1.5f) - D_80342CB8));
  *((f32 *) (((char *) part) + 0xF0)) = (f32) (((randomUnitFloat() * D_80342CBC) + 1.0f) - D_80342CC0);
  *((f32 *) (((char *) part) + 0xF4)) = (f32) D_80342CC4;
  *((f32 *) (((char *) part) + 0xF8)) = (f32) D_80342CC8;
  *((f32 *) (((char *) part) + 0x104)) = 3.0f;
  *((f32 *) (((char *) part) + 0x118)) = 0.0f;
  *((f32 *) (((char *) part) + 0x11C)) = (f32) ((randomUnitFloat() * two) * D_80342CCC);
  randAngle = randomUnitFloat() * two;
  *((f32 *) (((char *) part) + 0x120)) = (f32) (randAngle * D_80342CD0);
  *((f32 *) (((char *) part) + 0x10)) = 10.0f;
  *((s8 *) (((char *) part) + 0x12C)) = 0;
}
