#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void uvGfxStatePush(void);
void uvGfxStatePop(void);
void func_8028EEAC(void *, s32, s32, s32);
void drawTextGlyph(void *, s32, s32, s32);

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4[24];
    s16 unk34;
    u8 unk36;
    u8 unk37;
    u8 pad[2];
} TextRow;

typedef struct {
    u8 pad[0x1A4];
    TextRow rows[6];
} UnkObj;

/* Draws the active text rows of obj inside a GFX state push/pop. Each row with unk37 set prints its characters from x=unk0 at y=unk2. When unk36 is set, glyphs advance 8px and '_' is skipped; otherwise they advance 16px. */ void func_8028EF24(UnkObj *obj) {
    s32 row;
    s32 ch;
    s32 penX;

    uvGfxStatePush();
    for (row = 0; row < 6; row++) {
        if (obj->rows[row].unk37 != 0) {
            penX = obj->rows[row].unk0;
            for (ch = 0; ch <= obj->rows[row].unk34; ch++) {
                if (obj->rows[row].unk36 != 0) {
                    if (obj->rows[row].unk4[ch] != '_') {
                        drawTextGlyph(obj, penX, obj->rows[row].unk2, obj->rows[row].unk4[ch]);
                    }
                    penX += 8;
                } else {
                    func_8028EEAC(obj, penX, obj->rows[row].unk2, obj->rows[row].unk4[ch]);
                    penX += 16;
                }
            }
        }
    }
    uvGfxStatePop();
}

