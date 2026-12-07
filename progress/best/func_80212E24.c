s32 func_802160EC(void *, f32, f32, s32, f32 *, f32 *, s32 *, u16 *, u16 *, s32);
s32 func_80216464(f32, f32, s32, s32, f32, f32, f32);
s32 func_80216BD8(f32, f32, s32, void *, f32);
s32 func_80231A24(f32, f32, char *);
extern void *D_8024E710;
extern char D_80252F20[];
extern s32 D_8025C394;

struct __table_0_void_p { void * a[1]; };
s32 func_80212E24(s32 arg0, f32 arg1, f32 arg2, s32 arg3)
{
    void *s0;
    void *s3;
void *__repair_phase_s3;
    void *ent;
    void *s1;
    u16 sp74;
    u16 sp76;
    f32 sp70;
    f32 sp6C;
    s32 sp68;
    s32 i = 0;
    u16 cnt;

    s3 = ((struct __table_0_void_p *)(*(s32 *)((s8 *)D_8024E710 + 4)))->a[arg0]; s0=(void *)s3;
    if (s0 == NULL) {
        func_80231A24(arg1, arg2, D_80252F20);
        return -1;
    }
    if (func_802160EC(s0, arg1, arg2, arg3, &sp70, &sp6C, &sp68, &sp74, &sp76, 0) == 0) {
        return -1;
    }
    __repair_phase_s3 = (s8 *)*(void **)((s8 *)s0 + 0x28) + (s32)(sp74 * 0x4C);
    s0 = *(void **)((s8 *)__repair_phase_s3 + 0x40);
    if (s0 == NULL) {
        return -1;
    }
    cnt = *(u16 *)((s8 *)s0 + 0x14);
    if (cnt != 0) {
        do {
            ent = (s8 *)*(void **)((s8 *)*(void **)((s8 *)__repair_phase_s3 + 0x40) + 0x10) + (i << 5);
            if (sp76 & *(u16 *)((s8 *)ent + 0x18)) {
                s1 = ((struct __table_0_void_p *)(*(s32 *)((s8 *)D_8024E710 + 0x1C)))->a[*(u16 *)ent];
                if (func_80216464(sp70, sp6C, sp68, *(s32 *)((s8 *)ent + 0xC), *(f32 *)((s8 *)ent + 0x10), *(f32 *)((s8 *)ent + 0x14), *(f32 *)((s8 *)s1 + 0x1C)) != 0) {
                    D_8025C394 = ((*(u16 *)((s8 *)__repair_phase_s3 + 0x4A)) << 12) | i;
                    if (*(u8 *)((s8 *)s1 + 0x11) & 2) {
                        if (func_80216BD8(sp70, sp6C, sp68, ent, *(f32 *)((s8 *)*(void **)((s8 *)__repair_phase_s3 + 0x40) + 0x2C)) >= 0) {
                            return D_8025C394;
                        }
                    } else {
                        return D_8025C394;
                    }
                }
            }
            i++;
            cnt = *(u16 *)((s8 *)*(void **)((s8 *)__repair_phase_s3 + 0x40) + 0x14);
        } while (i < cnt);
    }
    return -1;
}
