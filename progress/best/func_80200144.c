void copy_matrix(s8 *, s32);
void fault_assert(s32, s32, s32);
extern s8 gObjXformTable[];
extern s8 sAssertMsgIndexLtAudNears[];
extern s8 sAssertFileAear[];

void func_80200144(u16 arg0, s32 arg1) {
    s32 v;
    v = arg0 & 0xFFFF;
    if (v > 0) {
        arg0 = v;
        fault_assert((s32) sAssertMsgIndexLtAudNears, (s32) sAssertFileAear, 0x42);
        
    }
    copy_matrix(gObjXformTable + arg0 * 0x50, arg1);
}
