extern s32 D_8025C398;
extern s32 *D_8025C39C;
extern f32 *D_8025C3A0;
extern f32 *D_8025C3A4;
extern u16 D_80280BD8;
extern char D_80252C5C[];
void func_80231A24(char *);

void func_80209508(void) {
    s32 i;
    s32 j;
    s32 count;
    s32 idTmp;
    f32 keyI;
    f32 v0a;
    f32 v1a;
    f32 v2a;
    f32 last;

    count = D_8025C398;
    if (count >= D_80280BD8) {
        func_80231A24(D_80252C5C);
        return;
    }
    for (i = 0; i < count; i++) {
        for (j = i; j < count; j++) {
            if (D_8025C3A0[j] < D_8025C3A0[i]) {
                idTmp = D_8025C39C[i];
                keyI = D_8025C3A0[i];
                v1a = *(f32 *)((s8 *)D_8025C3A4 + i * 12 + 4);
                v0a = *(f32 *)((s8 *)D_8025C3A4 + i * 12);
                v2a = *(f32 *)((s8 *)D_8025C3A4 + i * 12 + 8);
                D_8025C39C[i] = D_8025C39C[j];
                D_8025C3A0[i] = D_8025C3A0[j];
                *(f32 *)((s8 *)D_8025C3A4 + i * 12) = *(f32 *)((s8 *)D_8025C3A4 + j * 12);
                *(f32 *)((s8 *)D_8025C3A4 + i * 12 + 4) = *(f32 *)((s8 *)D_8025C3A4 + j * 12 + 4);
                *(f32 *)((s8 *)D_8025C3A4 + i * 12 + 8) = *(f32 *)((s8 *)D_8025C3A4 + j * 12 + 8);
                D_8025C39C[j] = idTmp;
                D_8025C3A0[j] = keyI;
                *(f32 *)((s8 *)D_8025C3A4 + j * 12) = v0a;
                *(f32 *)((s8 *)D_8025C3A4 + j * 12 + 4) = v1a;
                *(f32 *)((s8 *)D_8025C3A4 + j * 12 + 8) = v2a;
                count = D_8025C398;
            }
        }
    }
    if (count != 0) {
        do { } while (0);
        do {
            last = D_8025C3A0[count - 1];
            count = count - 1;
            if (last != 2.0f) {
                break;
            }
            D_8025C398 = count;
        } while (count != 0);
    }
}
