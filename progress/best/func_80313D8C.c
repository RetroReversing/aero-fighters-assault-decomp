s32 allocStreamCursor(s32 arg0);
void freeStreamCursor(s32);
s32 loadUserFile(s32, s32);
s32 readStreamSegments(s32, s32 *, s32 *, s32, s32, s32);
u64 readStreamValue(s32, s32);
void debugPrintf(s32 a0, ...);
extern s32 D_8032B518;

void func_80313D8C(u8 *arg0_in, s16 arg1) {
    s32 sp7C;
    s32 sp88;
    s32 sp74;
    u32 bits;
    f32 sp6C;
    s32 pad[2];
    int count;
    int count_before;
    s16 t;
    u8 *var_s4;
    f32 *var_s1;
    u8 *end;
    s32 i;

    sp88 = allocStreamCursor(loadUserFile(arg1, 2));
    if (readStreamSegments(sp88, &sp7C, &sp74, 0x47415445, 0, 0) == 0x47415445) {
        count = (s16) ((s16) readStreamValue(sp74, 2));
        sp74 += 2;
        count_before = count - 1 > 0;
        count--;
        if (count_before) {
            var_s4 = arg0_in;
            end = arg0_in + (count) * 4;
            loop_0: {
                t = (s16) readStreamValue(sp74, 2);
                sp74 += 2;
                *(s8 *)(*(u8 **)(var_s4 + 0x550) + 0x18) = (s8) t;
                if (t == 0) {
                    var_s1 = *(f32 **)(var_s4 + 0x550);
                    for (i = 0; i < 6; i++) {
                        bits = (u32) readStreamValue(sp74, 4);
                        var_s1[i] = *(f32 *)&bits;
                        sp74 += 4;
                    }
                } else if (t == 1) {
                    var_s1 = *(f32 **)(var_s4 + 0x550);
                    for (i = 0; i < 6; i++) {
                        bits = (u32) readStreamValue(sp74, 4);
                        var_s1[i] = *(f32 *)&bits;
                        sp74 += 4;
                    }
                } else if (t == 2) {
                    freeStreamCursor(sp88);
                    return;
                } else {
                    debugPrintf(&D_8032B518, t);
                    return;
                }
                var_s4 += 4;
            } if ((u32) var_s4 < (u32) end) { goto loop_0; }
        }
    }
    freeStreamCursor(sp88);
}
