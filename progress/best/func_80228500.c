s32 func_80231C58(s32, char *, void *, void *);
extern u16 D_8024E874;
extern void *D_80273B90;
extern s32 D_80275A30;
extern f32 D_80275A38;
extern s32 D_80275A50[];
extern s32 D_80275A5C;
extern s32 D_80280C00;

void func_80228500(f32 *arg0) {
    s32 r;
    s32 g;
    s32 b;
    u8 *temp_v0;
    void *temp_a1;
    s32 upd1;

    if (func_80231C58(D_80275A5C, "LIGHT_NLAMBS", &D_80280C00, arg0) == 0) {
        r = (s32)((arg0[0] + (arg0[6] * (&D_80275A38)[0])) * 255.0f);
        g = (s32)((((&D_80275A38)[1] * arg0[7]) + arg0[1]) * 255.0f);
        b = (s32)((((&D_80275A38)[2] * arg0[8]) + arg0[2]) * 255.0f);
        if (r < 0) {
            r = 0;
        } else if (r >= 0x100) {
            r = 0xFF;
        }
        if (g < 0) {
            g = 0;
        } else if (g >= 0x100) {
            g = 0xFF;
        }
        if (b < 0) {
            b = 0;
        } else if (b >= 0x100) {
            b = 0xFF;
        }
        temp_v0 = (u8 *)(D_80275A5C * 8 + D_80275A50[D_8024E874]);
        upd1 = D_80275A5C;
        upd1 += 1;
        D_80275A5C = upd1;
        temp_v0[4] = r;
        temp_v0[0] = r;
        temp_v0[5] = g;
        temp_v0[1] = g;
        temp_v0[6] = b;
        temp_v0[2] = b;
        temp_a1 = D_80273B90;
        do { D_80273B90 = (u8 *)temp_a1 + 8;
        *((s32 *)temp_a1) = (((D_80275A30 * 2 + 0x86) & 0xFF) << 16) | 0x03000000 | 0x10;
        *((s32 *)((u8 *)temp_a1 + 4)) = (s32)temp_v0; } while (0);
    }
}
