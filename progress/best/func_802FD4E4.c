extern char D_803291C4[];
extern char D_803291D4[];
extern char D_803291E4[];
f32 func_8022ADA8(f32, f32);
void func_8022EE60(s32, s32, s32 *);
void func_802AF1D4(s32, s32, s32, s32 *, s32, s32);
s32 func_802AEFA8(s32);
void math_mtx4Identity(void *);

void func_802FD4E4(u8 *arg0) {
    s32 var_s1;
               
    s32 temp_s0;
    s32 *sp68;
    volatile f32 spAC;
    volatile f32 spB0;
    s32 sp7C[12];
    f32 *temp_s4;
    s32 *temp_v1;
    s32 *temp_v0;

    var_s1 = 0;
    do {
        temp_s0 = var_s1 * 4;
        if (((u8 *) (arg0 + 0x8000) + var_s1 * 1)[0x1B1C] == 0) {
      f32 *temp_s3;
            temp_v1 = *(s32 **)(arg0 + temp_s0 + 0x9B0C);
            temp_v0 = *(s32 **)((s8 *)temp_v1 + 0x1A0);
            temp_s3 = (f32 *)(temp_s0 + D_803291D4);
            temp_s4 = (f32 *)(temp_s0 + D_803291E4);
            (*(void (**)(void *, void *))((s8 *)temp_v0 + 0x64))((s8 *)(*(s32 **)(arg0 + temp_s0 + 0x9B0C)) + *(s16 *)((s8 *)temp_v0 + 0x60), sp7C);
            if (func_8022ADA8(*temp_s3 - spAC, *((f32 *)(temp_s0 + D_803291E4)) - spB0) < 125.0f) {
                ((u8 *) (arg0 + 0x8000) + var_s1 * 1)[0x1B1C] = 1;
                func_8022EE60(func_802AEFA8(*(s32 *)(arg0 + 0x14)), *(s32 *)(temp_s0 + D_803291C4), &sp68);
                math_mtx4Identity(sp7C);
                spAC = *temp_s3;
                spB0 = *temp_s4;
                func_802AF1D4(*(s32 *)(arg0 + 0x14), *sp68, 0, sp7C, 5, 1);
            }
        }
        var_s1 += 1;
    } while (var_s1 != 4);
}
