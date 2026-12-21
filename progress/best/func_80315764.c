s32 updateObjectBursts(void *, f32, f32, s32 *, f32);
s32 actorDispatchMode(void *, f32, f32);
s32 setSubObjMatrix(void *, s32 *);
s32 concatDobjPosmRange(void *, s32 *, s32, s32);
extern s32 D_8032B6AC[3];

void func_80315764(u8 *arg0, f32 arg1, f32 arg2) {
    s32 sp1EC[16];
    s32 sp1A8[16];
    s32 sp168[16];
    s32 sp128[16];
    s32 spE8[16];
    s32 spA8[16];
    s32 sp9C[3];
    s32 sp5C[16];
    s32 *vt;
    s32 i;

    if (arg0[0xDBB] == 0) {
        if ((arg0[0xDB8] == 1 && arg0[0xDB9] == 0) || (arg0[0xDB8] == 3 && arg0[0xDB9] == 1)) {
            vt = *(s32 **)(arg0 + 0x1A0);
            (*(void (**)(void *, s32 *))((u8 *)vt + 0x64))(arg0 + *(s16 *)((u8 *)vt + 0x60), sp1EC);
            updateObjectBursts(arg0 + 0x2AC, arg1, arg2, sp1EC, 0.0f);
            actorDispatchMode(arg0 + 0x2AC, arg1, arg2);
        }
        if (arg0[0xDB8] == 1 && arg0[0xDB9] == 2) {
            vt = *(s32 **)(arg0 + 0x1A0);
            (*(void (**)(void *, s32 *))((u8 *)vt + 0x64))(arg0 + *(s16 *)((u8 *)vt + 0x60), sp1A8);
            updateObjectBursts(arg0 + 0x768, arg1, arg2, sp1A8, 0.0f);
            actorDispatchMode(arg0 + 0x768, arg1, arg2);
        }
        if (arg0[0xDB8] == 2 && arg0[0xDB9] == 4) {
            vt = *(s32 **)(arg0 + 0x1A0);
            (*(void (**)(void *, s32 *))((u8 *)vt + 0x64))(arg0 + *(s16 *)((u8 *)vt + 0x60), sp168);
            for (i = 0; i != 3; i++) {
                concatDobjPosmRange(arg0, sp128, i * 2 + 2, 2);
                setSubObjMatrix(arg0 + 0x768 + i * 0x194, sp128);
                updateObjectBursts(arg0 + 0x768 + i * 0x194, arg1, arg2, sp168, 0.0f);
                actorDispatchMode(arg0 + 0x768 + i * 0x194, arg1, arg2);
            }
        }
        if (arg0[0xDB8] == 2 && arg0[0xDB9] == 1) {
            sp9C[0] = D_8032B6AC[0];
            sp9C[1] = D_8032B6AC[1];
            sp9C[2] = D_8032B6AC[2];
            vt = *(s32 **)(arg0 + 0x1A0);
            (*(void (**)(void *, s32 *))((u8 *)vt + 0x64))(arg0 + *(s16 *)((u8 *)vt + 0x60), spA8);
            for (i = 0; i < 3; i++) {
                concatDobjPosmRange(arg0, spE8, sp9C[i], 4);
                setSubObjMatrix(arg0 + 0x2AC + i * 0x194, spE8);
                updateObjectBursts(arg0 + 0x2AC + i * 0x194, arg1, arg2, spA8, 0.0f);
                actorDispatchMode(arg0 + 0x2AC + i * 0x194, arg1, arg2);
            }
        }
        if (arg0[0xDB8] == 3 && arg0[0xDB9] == 3) {
            vt = *(s32 **)(arg0 + 0x1A0);
            (*(void (**)(void *, s32 *))((u8 *)vt + 0x64))(arg0 + *(s16 *)((u8 *)vt + 0x60), sp5C);
            updateObjectBursts(arg0 + 0xC24, arg1, arg2, sp5C, 0.0f);
            actorDispatchMode(arg0 + 0xC24, arg1, arg2);
        }
    }
}
