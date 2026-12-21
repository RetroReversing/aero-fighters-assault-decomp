void * spawnMissile(s32, s32, s32, s32, f32, f32, f32, f32, s32, s32, u8, u8);
s32 mtxTranslateBy();
s32 getActorWorldMatrix(void *, void *);
s32 mtxRotateAxis(s32 *, f32, s32);
typedef struct { s32 a, b, c, d; } Quad;
extern Quad D_80326AC4;
extern f32 D_80341B00[];

s32 func_802C29AC(void *arg0, f32 arg1, s32 arg2) {
    f32 staged_value;
    u8 sp[0x3C];
    s32 sp58;
    f32 sp50;
    Quad sp40;

    sp40 = D_80326AC4;
    getActorWorldMatrix(arg0, &sp58);
    sp50 = *(f32 *)((s8 *)arg0 + 0xE0);
    mtxTranslateBy(&sp58, ((s32 *)&sp40)[*(s32 *)((s8 *)arg0 + 0xE8) - 1], 0, 0xC0000000);
    staged_value = -((1.0f * (f32)(5 - *(s32 *)((s8 *)arg0 + 0xE8))) * D_80341B00[0]);
    mtxRotateAxis(&sp58, staged_value, 0x78);
    spawnMissile(*(s32 *)((s8 *)arg0 + 0), (s32)&sp58, 0x58, *(s32 *)&sp50, 600.0f, 1.0f, 500.0f, 4.0f, *(s32 *)((s8 *)arg0 + 0x8C), 8, 1U, 0U);
    *(f32 *)((s8 *)arg0 + 0xF4) = arg1;
    return 1;
}
