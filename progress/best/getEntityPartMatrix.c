typedef struct { u8 pad0[8]; u8 *f8; u8 padC[0x14]; f32 f20; } Rec20;

extern u8 gPoolConfig[];
extern u8 *gEntityTable;
extern u8 *gChanState;
extern u8 *gResourceDataBase;
extern char sDobjPosmInvalidIdMsg[];
extern char sDobjPosmBadModelMsg[];
extern char sDobjPosmModelNotInDatasetMsg[];
extern char sDobjPosmPartUndefinedMsg[];
void debugPrintf(char *msg, s32 val);
void copy_matrix(u8 *dst, s32 src);
void scaleMatrix(u8 *dst, f32 a, f32 b, f32 c);

void getEntityPartMatrix(s32 arg0, s32 arg1, s32 arg2)
{
    Rec20 *rec;
    u8 *entry;
    u16 idx;
    s32 off;

    if (*(u16 *)(gPoolConfig + 0x26) < arg0) {
        debugPrintf(sDobjPosmInvalidIdMsg, arg0);
        return;
    }
    entry = gEntityTable + arg0 * 36;
    idx = *(u16 *)entry;
    if ((s32)idx >= *(u16 *)(gPoolConfig + 0x10)) {
        debugPrintf(sDobjPosmBadModelMsg, (s32)idx);
        return;
    }
    rec = ((Rec20 **)(*(u8 **)(gChanState + 0x1C)))[idx];
    if (rec == 0) {
        debugPrintf(sDobjPosmModelNotInDatasetMsg, (s32)idx);
        return;
    }
    if (arg1 >= *(u8 *)(rec->f8 + 4)) {
        debugPrintf(sDobjPosmPartUndefinedMsg, arg1);
        return;
    }
    off = arg1 * 2;
    copy_matrix(gResourceDataBase + (*(u16 *)(*(u8 **)(entry + 4) + off) << 6), arg2);
    if (off == 0) {
        if (rec->f20 != 1.0f) {
            scaleMatrix(gResourceDataBase + (*(u16 *)(*(u8 **)(entry + 4) + off) << 6),
                          1.0f / rec->f20, 1.0f / rec->f20, 1.0f / rec->f20);
        }
    } else {
        *(f32 *)(gResourceDataBase + (*(u16 *)(*(u8 **)(entry + 4) + off) << 6) + 0x30) *= rec->f20;
        *(f32 *)(gResourceDataBase + (*(u16 *)(*(u8 **)(entry + 4) + off) << 6) + 0x34) *= rec->f20;
        *(f32 *)(gResourceDataBase + (*(u16 *)(*(u8 **)(entry + 4) + off) << 6) + 0x38) *= rec->f20;
    }
}
