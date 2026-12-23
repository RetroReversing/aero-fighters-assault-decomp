extern char D_80327014[];
extern u8 D_8032705C[];
extern char D_803270A4[];
extern s32 D_803270BC[];
extern s32 gMenuButtonMasksP1[];
extern s32 gMenuButtonMasksP2[];
typedef struct {
    u8 pad0[0x18];
    u8 b18, b19, b1a, b1b, b1c;
    u8 pad1d[3];
    char *p20;
    char *p24;
    u8 *p28;
    char *p2c;
    u8 b30, b31, b32, b33, b34, b35;
    u8 pad36[2];
    s32 masks[13];
    u8 pad6c[0x89 - 0x6C];
    u8 b89;
} Menu;
void func_802C9E90(Menu *m)
{
    s32 i;
    s32 j;
    s32 mask;
    u8 sel;
    s32 w = 0x10;
    s32 h = 0xF;
    m->b18 = 3;
    m->b19 = w;
    m->b1a = w;
    m->b1b = h;
    m->b1c = h;
    m->p20 = D_80327014;
    m->p24 = D_80327014;
    m->b89 = m->p28[5] + 1;
    m->p28 = D_8032705C;
    m->p2c = D_803270A4;
    m->b30 = 0;
    m->b32 = m->b19 - 1;
    m->b31 = 0;
    m->b33 = m->b1a - 1;
    m->b34 = 1;
    m->b35 = 1;
    for (i = 0; i != 13; i++) {
        sel = m->b89 - 1;
        if (sel == 0) {
            mask = gMenuButtonMasksP1[i];
        } else if (sel == 1) {
            mask = gMenuButtonMasksP2[i];
        } else {
            mask = gMenuButtonMasksP1[i];
        }
        m->masks[i] = mask;
        for (j = 0; j < 13; j++) {
            if (D_803270BC[j] == m->masks[i]) {
                m->p28[i] = j;
                break;
            }
        }
    }
}
