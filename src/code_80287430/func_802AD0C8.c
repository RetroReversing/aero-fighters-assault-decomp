#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
M2C_UNK func_8021CEF8(s32, M2C_UNK, f64, s32);
M2C_UNK func_8021D228(s32, M2C_UNK, f32 *, M2C_UNK);
M2C_UNK func_8029DF08(void *);
M2C_UNK func_802ABF54(void *, M2C_UNK);
M2C_UNK func_802AC678(void *, M2C_UNK);
s32 func_802AFD20(void *);
s32 func_802BCC2C(void *);
M2C_UNK func_802BCC34(void *, s32, s32, M2C_UNK);
M2C_UNK func_802D7314(void *);
M2C_UNK func_802E555C(void *);
s32 func_80317D90(void *);
M2C_UNK func_8031A79C(M2C_UNK);
s32 func_80320CE0(void *);
M2C_UNK math_mtx4Identity(void *);
extern u8 D_8032AA80;

void func_802AD0C8(u8 *arg0) {
    s32 sp4C;
    f32 sp48;
    s32 i;

    if ((D_8032AA80 == 0xC) ? 1 : 0) {
        if ((M2C_FIELD(arg0, s32 *, 0x32A4) != 1) && (M2C_FIELD(arg0, s32 *, 0x32A4) != 2) && (M2C_FIELD(arg0, s32 *, 0x32A4) != 5) && (M2C_FIELD(arg0, s32 *, 0x32A4) != 6) && (M2C_FIELD(arg0, s32 *, 0x32A4) != 4) && (M2C_FIELD(arg0, s32 *, 0x32A4) != 8) && (M2C_FIELD(arg0, s32 *, 0x32A4) != 7)) {
            sp4C = M2C_FIELD(arg0, s32 *, 0x7168);
            if (sp4C >= 0) {
                func_8021D228(sp4C, 3, &sp48, 0);
                func_8021CEF8(sp4C, 3, 0.0, 0);
            }
            for (i = 0; i < (s32) M2C_FIELD(arg0, u8 *, 0x6D44); i++) {
                if ((((void **)(arg0 + 0x6CE0))[i] != NULL) && (func_80320CE0(((void **)(arg0 + 0x6CE0))[i]) != 0)) {
                    M2C_FIELD(M2C_FIELD(((u8 **)(arg0 + 0x6CE0))[i], void **, 0x7C), M2C_UNK (**)(void *, void *), 0x1C)(((u8 **)(arg0 + 0x6CE0))[i] + M2C_FIELD(M2C_FIELD(((u8 **)(arg0 + 0x6CE0))[i], void **, 0x7C), s16 *, 0x18), ((u8 **)(arg0 + 0x6CE0))[i]);
                }
            }
            for (i = 0; i < (s32) M2C_FIELD(arg0, u8 *, 0x6DA8); i++) {
                if ((((void **)(arg0 + 0x6D48))[i] != NULL) && (func_80320CE0(((void **)(arg0 + 0x6D48))[i]) != 0)) {
                    M2C_FIELD(M2C_FIELD(((u8 **)(arg0 + 0x6D48))[i], void **, 0x7C), M2C_UNK (**)(void *, void *), 0x1C)(((u8 **)(arg0 + 0x6D48))[i] + M2C_FIELD(M2C_FIELD(((u8 **)(arg0 + 0x6D48))[i], void **, 0x7C), s16 *, 0x18), ((u8 **)(arg0 + 0x6D48))[i]);
                }
            }
            for (i = 0; i < (s32) M2C_FIELD(arg0, u8 *, 0x6E3C); i++) {
                if ((((void **)(arg0 + 0x6E28))[i] != NULL) && (func_80320CE0(((void **)(arg0 + 0x6E28))[i]) != 0)) {
                    M2C_FIELD(M2C_FIELD(((u8 **)(arg0 + 0x6E28))[i], void **, 0x7C), M2C_UNK (**)(void *, void *), 0x1C)(((u8 **)(arg0 + 0x6E28))[i] + M2C_FIELD(M2C_FIELD(((u8 **)(arg0 + 0x6E28))[i], void **, 0x7C), s16 *, 0x18), ((u8 **)(arg0 + 0x6E28))[i]);
                }
            }
            for (i = 0; i < (s32) M2C_FIELD(arg0, u8 *, 0x6EE8); i++) {
                if ((((void **)(arg0 + 0x6EE0))[i] != NULL) && (func_80320CE0(((void **)(arg0 + 0x6EE0))[i]) != 0)) {
                    M2C_FIELD(M2C_FIELD(((u8 **)(arg0 + 0x6EE0))[i], void **, 0x7C), M2C_UNK (**)(void *, void *), 0x1C)(((u8 **)(arg0 + 0x6EE0))[i] + M2C_FIELD(M2C_FIELD(((u8 **)(arg0 + 0x6EE0))[i], void **, 0x7C), s16 *, 0x18), ((u8 **)(arg0 + 0x6EE0))[i]);
                }
            }
            for (i = 0; i < (s32) M2C_FIELD(arg0, u8 *, 0x6674); i++) {
                if ((((void **)(arg0 + 0x664C))[i] != NULL) && (M2C_FIELD(((void **)(arg0 + 0x664C))[i], u8 *, 0x14) != 0)) {
                    func_802D7314(((void **)(arg0 + 0x664C))[i]);
                }
            }
            if (func_80317D90(arg0 + 0x365C) != 0) {
                func_802E555C(arg0 + 0x365C);
            }
            if (func_80317D90(arg0 + 0x4E3C) != 0) {
                func_802E555C(arg0 + 0x4E3C);
            }
            func_8031A79C(1);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x32A4) != 7) {
        math_mtx4Identity(arg0 + 0x7174);
        M2C_FIELD(arg0, f32 *, 0x7174) = (f32) M2C_FIELD(arg0, f32 *, 0x71BC);
        M2C_FIELD(arg0, f32 *, 0x7188) = (f32) M2C_FIELD(arg0, f32 *, 0x71C0);
        M2C_FIELD(arg0, f32 *, 0x71A4) = 80.0f;
        M2C_FIELD(arg0, f32 *, 0x71A8) = 8.0f;
        if ((func_802BCC2C(arg0 + 0x6368) != 0) && (func_802AFD20(arg0) == 0)) {
            if ((M2C_FIELD(arg0, s32 *, 0x65B4) == 5) || (M2C_FIELD(arg0, s32 *, 0x65B4) == 0xB) || (M2C_FIELD(arg0, s32 *, 0x65B4) == 9)) {
                func_802BCC34(arg0 + 0x6368, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), 1);
            } else {
                func_802BCC34(arg0 + 0x6368, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), 0);
            }
        }
    }
    if ((D_8032AA80 == 0xC) ? 1 : 0) {
        if (M2C_FIELD(arg0, u8 *, 0x4E38) != 0) {
            func_802ABF54(arg0, 2);
        } else {
            func_802AC678(arg0, 1);
        }
    }
    if (sp4C >= 0) {
        func_8021CEF8(sp4C, 3, (f64) sp48, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x32A4) == 7) {
        func_8029DF08(arg0 + 0x3570);
    }
}

