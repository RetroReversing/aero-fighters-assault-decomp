#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern f32 kParticleRange;
extern f32 kParticleColorR;
extern f32 kParticleColorG;
extern f32 kParticleColorB;
extern f32 kParticleFadeDist;
/* Sets a particle's default state: a brownish colour (kParticleColorR/G/B), size, lifetime, range and fade distance, plus two flag fields. Called from the particle constructor. */ /* Sets a particle's default state: a brownish colour (kParticleColorR/G/B), size, lifetime, range and fade distance, plus a one-shot flag. Called from the particle constructor. */ void func_8031D1F0(void *particle) {
  *((s16 *) (((char *) particle) + 0)) = 0xF;
  *((f32 *) (((char *) particle) + 0x64)) = kParticleRange;
  *((s16 *) (((char *) particle) + 0x98)) = 0x20; *((s16 *) (((char *) particle) + 0x9A)) = 0x20; *((s16 *) (((char *) particle) + 0xA4)) = 1; *((s16 *) (((char *) particle) + 0x9C)) = 0x18D; *((s16 *) (((char *) particle) + 0xA6)) = 0xC;
  *((f32 *) (((char *) particle) + 0x4C)) = 50.0f;
  *((f32 *) (((char *) particle) + 0x48)) = 50.0f;
  *((f32 *) (((char *) particle) + 0x44)) = 50.0f;
  *((f32 *) (((char *) particle) + 0xA0)) = 30.0f;
  *((s16 *) (((char *) particle) + 0x76)) = (s16) ((s32) (kParticleColorR * 255.0f));
  *((s16 *) (((char *) particle) + 0x78)) = (s16) ((s32) (kParticleColorG * 255.0f));
  *((s16 *) (((char *) particle) + 0x7A)) = (s16) ((s32) (kParticleColorB * 255.0f));
  *((s16 *) (((char *) particle) + 0x8A)) = 1;
  *((f32 *) (((char *) particle) + 0x8C)) = 0.5f;
  *((f32 *) (((char *) particle) + 0x6C)) = kParticleFadeDist;
}

