s32 func_80228894(s32);
s32 func_80231C58(s32, s32 *, u16 *);
extern s32 D_80275A30;
extern u8 *D_80275A44;
extern u16 D_80280BFE;
extern char D_80253D60[];
s32 func_80228758(void)
{
    s32 i;
    s32 count;
    u8 *rec;
    i = 0;
    count = D_80280BFE;
    if (count > 0) {
        do {
            rec = D_80275A44 + (i << 5);
            if (rec[1] == 0) {
                rec[1] = 1;
                rec[0] = 1;
                *(f32 *)(rec + 0xC) = 1.0f;
                *(f32 *)(rec + 8) = 1.0f;
                *(f32 *)(rec + 4) = 1.0f;
                *(f32 *)(rec + 0x18) = 1.0f;
                *(f32 *)(rec + 0x10) = 0.0f;
                *(f32 *)(rec + 0x14) = 0.0f;
                func_80228894(i);
                D_80275A30 += 1;
                return i;
            }
            i++;
        } while (i < count);
    }
    func_80231C58(i, D_80253D60, &D_80280BFE);
    return 0xFFFF;
}
