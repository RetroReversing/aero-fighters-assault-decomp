void copy_matrix(void *, void *); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
s32 getEntityPartMatrix(s32, s32, void *);     /* extern */

void func_802979B0(void *arg0, void *arg1) {
    f32 spD8[16];
    f32 sp98[16];
    f32 sp58[16];
    f32 sp18[16];

    copy_matrix(spD8, arg1);
    copy_matrix(sp98, arg1);
    copy_matrix(sp58, arg1);
    copy_matrix(sp18, arg1);
    mtxTranslateBy(spD8, -5.0f, 0.0f, -5.0f);
    mtxTranslateBy(sp98, 5.0f, 0.0f, -5.0f);
    mtxTranslateBy(sp58, -5.0f, 0.0f, 5.0f);
    mtxTranslateBy(sp18, 5.0f, 0.0f, 5.0f);
    getEntityPartMatrix(*(s32 *)((s8 *)arg0 + 0), 0, spD8);
    getEntityPartMatrix(*(s32 *)((s8 *)arg0 + 4), 0, sp98);
    getEntityPartMatrix(*(s32 *)((s8 *)arg0 + 8), 0, sp58);
    getEntityPartMatrix(*(s32 *)((s8 *)arg0 + 0xC), 0, sp18);
}
