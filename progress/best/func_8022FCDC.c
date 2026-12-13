typedef struct { s32 w[0xF]; } Blk;

void func_8022A210(void *, f32, f32, f32);
s32 func_80228F38(void *, s32, s32, s32);
void *func_8022FB4C(void);
extern void *gChanState;

struct __table_0_void_p { void * a[1]; };
void func_8022FCDC(s32 arg0, s32 arg1, void *arg2) {
char *__repair_addr;

    
    void *temp_v0;
    void *temp_t6;
    void *v0_2;
    s32 temp_t4;
    f32 temp_fa0;
    f32 fv0;
    f32 fv1;

    temp_v0 = func_8022FB4C();
    if (temp_v0 != NULL) {
      s32 sp[0x12];
        temp_t4 = arg1 << 6;
        { void *m = temp_v0;
        temp_t6 = (void *)((s8 *)*(void **)((s8 *)m + 4)); temp_t6 = (void *)((char *)temp_t6 + (s32)(temp_t4));
__repair_addr = (char *)((s8 *)((struct __table_0_void_p *)(*(s32 *)((s8 *)gChanState + 0x24)))->a[(u32)(arg0 & 0xFFF000) >> 12] + 0x2C);

        temp_fa0 = *(f32 *)(__repair_addr);
        *(Blk *)sp = *(Blk *)temp_t6;
        sp[0x11] = ((s32 *)temp_t6)[0xF];
        func_80228F38(arg2, temp_t4, sp[2], sp[3]);
        if (((struct __table_0_void_p *)(*(void **)((s8 *)gChanState + 0x1C)))->a[*(u16 *)m] != NULL) {
            v0_2 = ((struct __table_0_void_p *)(*(void **)((s8 *)gChanState + 0x1C)))->a[*(u16 *)m];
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
}
