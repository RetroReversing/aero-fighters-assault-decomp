typedef struct { s32 w[0xF]; } Blk;

void func_8022A210(void *, f32, f32, f32);
s32 func_80228F38(void *, s32, s32, s32);
void *func_8022FB4C(void);
extern void *D_8024E710;

void func_8022FCDC(s32 arg0, s32 arg1, void *arg2) {
    s32 sp[0x12];
    void *temp_v0;
    void *temp_t6;
    void *v0_2;
    s32 temp_t4;
    f32 temp_fa0;
    f32 fv0;
    f32 fv1;

    temp_v0 = func_8022FB4C();
    if (temp_v0 != NULL) {
        temp_t4 = arg1 << 6;
        temp_t6 = (s8 *)*(void **)((s8 *)temp_v0 + 4) + temp_t4;
        temp_fa0 = *(f32 *)((s8 *)*(void **)(*(s32 *)((s8 *)D_8024E710 + 0x24) + (((u32)(arg0 & 0xFFF000) >> 12) * 4)) + 0x2C);
        *(Blk *)sp = *(Blk *)temp_t6;
        sp[0x11] = ((s32 *)temp_t6)[0xF];
        func_80228F38(arg2, temp_t4, sp[2], sp[3]);
        v0_2 = *(void **)((s8 *)*(void **)((s8 *)D_8024E710 + 0x1C) + (*(u16 *)temp_v0 * 4));
        if (v0_2 != NULL) {
            if (temp_t4 == 0) {
                fv0 = *(f32 *)((s8 *)v0_2 + 0x20) / temp_fa0;
                fv1 = 1.0f / temp_fa0;
                if (fv0 != 1.0f) {
                    func_8022A210(arg2, fv0, fv0, fv0);
                }
            } else {
                fv1 = 1.0f / *(f32 *)((s8 *)v0_2 + 0x20);
            }
            *(f32 *)((s8 *)arg2 + 0x30) = *(f32 *)((s8 *)arg2 + 0x30) * fv1;
            *(f32 *)((s8 *)arg2 + 0x34) = *(f32 *)((s8 *)arg2 + 0x34) * fv1;
            *(f32 *)((s8 *)arg2 + 0x38) = *(f32 *)((s8 *)arg2 + 0x38) * fv1;
        }
    }
}
