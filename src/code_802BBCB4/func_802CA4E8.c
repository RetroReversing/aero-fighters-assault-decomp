#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 setTextFontIndex();
s32 update_rgba();
s32 drawTextAt();
s32 func_802CA660();
s32 func_802CB8A0();
s32 func_802CB914();
extern s32 D_80327130[];
extern s32 D_80327170;
extern s32 D_80327188;

typedef struct {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 unk1C;
    u8 pad1D[0x1B];
    s32 unk38[16];
    u8 pad78[0x11];
    u8 unk89;
} Arg0;

void func_802CA4E8(Arg0 *arg0) {
    s32 i;
    s32 y;
    s32 sel;
  s32 key;
    u32 c;

    if (arg0->unk89 == 1) {
        func_802CB914(arg0, &D_80327170);
    } else {
        func_802CB914(arg0, &D_80327188);
    }
    func_802CB8A0(arg0, 0x86, 0x16);
    if (arg0->unk89 == 1) {
        sel = arg0->unk1B;
    } else {
        sel = arg0->unk1C;
    }
    setTextFontIndex(2);
    y = 0xA3;
    i = 0;
    key = sel;
    do {
        c = (i == key) ? 0xFF : 0x80;
        update_rgba(c & 0xFF, c & 0xFF, c & 0xFF, 0xFF);
        drawTextAt(0x1F, y, D_80327130[i]);
        c = (i == key) ? 0xFF : 0x80;
        update_rgba(0, c & 0xFF, 0, 0xFF);
        if (i < 14) {
            func_802CA660(arg0, 0x8D, y, arg0->unk38[i]);
        }
        y -= 9;
        i++;
    } while (i < 16);
}

