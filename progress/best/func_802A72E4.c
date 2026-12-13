extern u8 D_8032AA80[];
extern u8 D_80325E74[];
extern f32 D_80325E78[];
extern f32 D_80325E94[];
extern u8 D_80348B9F[];
extern f64 D_80340D48[];
extern void *D_8032AA74[];
extern u8 D_80325EB0[], D_80325EF0[], D_80325F10[], D_80325F28[];
extern u8 D_80348B98[], D_80348B99[];
void func_80205AA0(s32, s32);
s32 func_80223FC4(s32, s32);
void func_80223E48(void);
void func_8022C314(void);
void func_8022BD80(void);
void func_80224CA8(s32);
void func_802333A0(s32);
void func_802B183C(void *);
void func_802B0AC4(void *);
void func_802CFE58(s32, u8, s32, s32, s32);
void func_802CFEC0(s32);
u8 func_802CFEC8(u8);
s32 func_802FA208(void *);
void func_803023CC(void *);
void func_80302418(void *, s32, void *);
void func_80302460(void *);
void func_80302AB0(void *);
void func_8030363C(void *, f32);
void func_8030BFA0(s32);
void func_8030CDE0(s32);
s32 func_802AED98(void *);
void func_802AEDD4(void *, s32);
void func_802AF76C(void *);
void func_802CD3F8(void *, void *, void *, void *);
void func_802BCE4C(void *, s32);
void math_mtx4Identity(void *);
void func_80231A24(void *, void *);

void func_802A72E4(u8 *arg0) {
    typedef struct { s32 w[7]; } W8;
    f32 sp80[16];
    s32 var_v0;
    u8 temp_v0;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v0_2;
    

    if ((*(u8 *)(arg0 + 0x3343) == 0) && (*(u8 *)(arg0 + 0x35E0) == 0)) {
        if ((func_802FA208(arg0 + 0x10) == 0) && (*(s32 *)(arg0 + 0x4E18) != 0xD)) {
            if ((func_80223FC4(0, 0x1000) != 0) || ((func_80223FC4(0, 0x8000) != 0) && (*(u8 *)(arg0 + 0x4E38) != 0))) {
                *(u8 *)(arg0 + 0x8DE) = 0;
                *(u8 *)(arg0 + 0x4E38) = (*(u8 *)(arg0 + 0x4E38) != 0) == 0;
            } else {
                var_v0 = (D_8032AA80[0] == 0xC) ? 1 : 0;
                if ((var_v0 != 0) && ((func_80223FC4(1, 0x1000) != 0) || ((func_80223FC4(1, 0x8000) != 0) && (*(u8 *)(arg0 + 0x4E38) != 0)))) {
                    *(u8 *)(arg0 + 0x8DE) = 1;
                    *(u8 *)(arg0 + 0x4E38) = (*(u8 *)(arg0 + 0x4E38) != 0) == 0;
                }
            }
        }
        if ((*(u8 *)(arg0 + 0x4E38) != 0) && (D_80325E74[0] == 0)) {
      W8 sp58;
            D_80325E74[0] = 1;
            sp58 = *(W8 *)D_80325E78;
            func_8030363C(arg0 + 0x6B8, (f32)((f64)((f32 *)sp58.w)[D_80348B9F[0]] * D_80340D48[0]));
            func_80302AB0(arg0 + 0x8F4);
            func_803023CC(arg0 + 0x8F4);
            func_802CFE58(2, *(u8 *)(arg0 + 0x8DE), 1, 0, 1);
            func_802333A0(0);
            func_802B183C(arg0);
            func_8022C314();
        }
        if ((*(u8 *)(arg0 + 0x4E38) == 0) && (D_80325E74[0] != 0)) {
      W8 sp3C;
            D_80325E74[0] = 0;
            sp3C = *(W8 *)D_80325E94;
            func_8030363C(arg0 + 0x6B8, ((f32 *)sp3C.w)[D_80348B9F[0]]);
            temp_v0 = *(u8 *)(arg0 + 0x8DD);
            if (temp_v0 == 1) {
                if (D_8032AA80[0] == 0xC) {
                    func_80205AA0(0, 0);
                    func_80205AA0(1, 0);
                    func_802BCE4C(arg0 + 0x6368, 0);
                }
                math_mtx4Identity(sp80);
                func_80302460(arg0 + 0x8F4);
                func_80302418(arg0 + 0x8F4, 0, sp80);
                temp_v1 = *(void **)(arg0 + 0x65FC);
                { void *__fence_temp_v1; do { __fence_temp_v1 = temp_v1; } while (0); temp_v0_2 = *(void **)((s8 *)__fence_temp_v1 + 0x6C); }
                ((void (*)(void *))(*(s32 *)((s8 *)temp_v0_2 + 0x54)))((s8 *)temp_v1 + *(s16 *)((s8 *)temp_v0_2 + 0x50));
                temp_v1_2 = *(void **)(arg0 + 0x65FC);
                if (temp_v1_2 != NULL) {
                    { void *temp_v0_3; temp_v0_3 = *(void **)((s8 *)temp_v1_2 + 0x6C);
                    ((void (*)(void *, s32))(*(s32 *)((s8 *)temp_v0_3 + 0xC)))((s8 *)temp_v1_2 + *(s16 *)((s8 *)temp_v0_3 + 8), 3); }
                }
                func_8022C314();
                *(void **)(arg0 + 0x65FC) = NULL;
                func_802B0AC4(arg0);
                if (*(u8 *)((s8 *)D_8032AA74[0] + 0x8F0) != 0) {
                    func_80231A24(D_80325EB0, D_80325EF0);
                }
                func_80231A24(D_80325F10, D_80325F28);
                func_8022BD80();
                func_80224CA8(0x14);
                func_802AEDD4(D_8032AA74[0], 1);
                if ((D_8032AA80[0] != 0xC) && (D_8032AA80[0] != 0xE) && (D_8032AA80[0] != 0xD)) {
                    D_80348B99[0] = D_80348B98[0];
                    func_8030CDE0(func_802AED98(arg0));
                }
                func_8030BFA0(0);
                *(s32 *)(arg0 + 0x32A4) = 2;
                func_802AF76C(arg0);
                func_802CD3F8(arg0 + 0x32BC, arg0, arg0 + 0x3350, arg0 + 0x340C);
                *(u8 *)(arg0 + 0x3343) = 1;
                func_80223E48();
            }
            func_802CFEC0(0);
            func_802B183C(arg0);
            func_802333A0(1);
        }
        if (*(u8 *)(arg0 + 0x4E38) != 0) {
            func_80223E48();
            *(u8 *)(arg0 + 0x8DD) = func_802CFEC8(*(u8 *)(arg0 + 0x8DE));
        }
    }
}
