void copy_matrix(s8 *, s32);
void fault_assert(s32, s32, s32);
extern s8 D_80256D70[];
extern s8 D_80251B70[];
extern s8 D_80251B84[];

void func_80200144(u16 arg0, s32 arg1) {
    u16 v;
    v = arg0 & 0xFFFF;
    arg0 = v;
    if ((s32) v > 0) {
        fault_assert((s32) D_80251B70, (s32) D_80251B84, 0x42);
        
    }
    copy_matrix(D_80256D70 + arg0 * 0x50, arg1);
}
