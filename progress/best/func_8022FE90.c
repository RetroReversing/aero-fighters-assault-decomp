u16 *func_8022FB4C(void);
void func_80231A24(void *a0, s32 a1);
extern void *D_8024E710;
extern char D_80254B4C[];
extern char D_80254B74[];

void func_8022FE90(s32 arg1_in)
{
  s32 arg1;
    u16 *temp_v0;
    s32 *temp_a0;
    s32 *temp_v1;
  arg1 = arg1_in;
  arg1_in = 0;

    temp_v0 = func_8022FB4C();
    if (temp_v0 == NULL)
    {
        return;
    }
    if (arg1 == 0xFFFF)
    {
        *temp_v0 = arg1;
        return;
    }
    do { do { do { do { temp_a0 = *(s32 **)((u8 *)D_8024E710 + 0x1C); } while (0); } while (0); } while (0); } while (0);
    temp_v1 = (s32 *)temp_a0[arg1];
    if (temp_v1 == NULL)
    {
        func_80231A24(D_80254B4C, arg1);
        return;
    }
    if (*(u8 *)((u8 *)((s32 *)temp_v1[2]) + 4) != *(u8 *)((u8 *)((s32 *)((s32 *)temp_a0[*temp_v0])[2]) + 4))
    {
        func_80231A24(D_80254B74, arg1);
        return;
    }
    *temp_v0 = arg1;
}
