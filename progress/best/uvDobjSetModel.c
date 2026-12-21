extern void *D_8024E710;
extern s32 D_80253130;
extern s32 D_80253160;
extern s32 D_8025C3E0;
extern s32 D_8025C3E4;
extern s32 D_8025C3E8;
extern s32 D_8025C3EC;
extern s32 D_8025C3F0;
extern u16 D_8025C3FA;
extern s32 D_80280BC0;
extern s32 D_80280BEA;
extern void *gChanState;
extern void *gPoolConfig;
s32 copy_matrix(s32, s32);
s32 scaleMatrix(s32, f32, f32, f32);
s32 debugPrintf(s32 *, s32, s32 *, s32);
s32 uvSysPropsCheckCapacity(s32, s32 *, s32 *);

void uvDobjSetModel(s32 arg0, s32 arg1) {
    s32 temp_v1;
    void *ent;
    void *list;
    s32 i;
    s32 n;

    ent = (void *)((s8 *)D_8025C3E0 + arg0 * 0x24);
    temp_v1 = *(u16 *)ent;
    if (arg1 == temp_v1) {
        return;
    }
    if (arg0 >= *(u16 *)((s8 *)&D_80280BC0 + 0x26)) {
        debugPrintf(&D_80253130, arg0, &D_80280BC0, arg0);
        return;
    }
    if (arg1 == 0xFFFF) {
        *(u16 *)ent = 0xFFFF;
        for (i = 0; i < D_8025C3FA; i++) {
            if (arg0 == *(s32 *)(D_8025C3F0 + i * 4)) {
                n--;
                D_8025C3FA = n;
            }
        }
    } else {
        *(u16 *)ent = (u16)arg1;
    }
}
