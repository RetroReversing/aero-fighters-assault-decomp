#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void uvGfxStatePush(void);
void uvGfxStatePop(void);
void func_8028EEAC(void *, s32, s32, s32);
void func_8028EEC0(void *, s32, s32, s32);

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

void func_8028EF24(UnkObj *arg0) {
    s32 i;
    s32 j;
    s32 x;

    uvGfxStatePush();
    for (i = 0; i < 6; i++) {
        if (arg0->rows[i].unk37 != 0) {
            x = arg0->rows[i].unk0;
            for (j = 0; j <= arg0->rows[i].unk34; j++) {
                if (arg0->rows[i].unk36 != 0) {
                    if (arg0->rows[i].unk4[j] != '_') {
                        func_8028EEC0(arg0, x, arg0->rows[i].unk2, arg0->rows[i].unk4[j]);
                    }
                    x += 8;
                } else {
                    func_8028EEAC(arg0, x, arg0->rows[i].unk2, arg0->rows[i].unk4[j]);
                    x += 16;
                }
            }
        }
    }
    uvGfxStatePop();
}

