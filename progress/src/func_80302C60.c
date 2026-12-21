typedef struct SoundNode {
    /* 0x00 */ u8 pad00[8];
    /* 0x08 */ s32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ u8 pad15[7];
    /* 0x1C */ struct SoundNode *next;
    /* 0x20 */ struct SoundNode *prev;
} SoundNode;

typedef struct SoundMgr {
    /* 0x0000 */ u8 pad0000[0x2024];
    /* 0x2024 */ SoundNode nodes[64];
    /* 0x2924 */ SoundNode *head;
    /* 0x2928 */ SoundNode *cur;
    /* 0x292C */ f32 unk292C;
    /* 0x2930 */ f32 unk2930;
} SoundMgr;

void func_80302C60(SoundMgr *arg0) {
    u8 i;

    for (i = 1; i < 64; i++) {
        arg0->nodes[i].prev = &arg0->nodes[i - 1];
    }
    arg0->nodes[0].prev = &arg0->nodes[63];

    for (i = 0; i < 63; i++) {
        arg0->nodes[i].next = &arg0->nodes[i + 1];
    }
    arg0->nodes[63].next = &arg0->nodes[0];
    arg0->head = &arg0->nodes[0];
    arg0->cur = &arg0->nodes[0];

    for (i = 0; i < 64; i++) {
        arg0->nodes[i].unk08 = 0;
        arg0->nodes[i].unk0C = 1.0f;
        arg0->nodes[i].unk10 = 1.0f;
        arg0->nodes[i].unk14 = 0;
    }

    arg0->unk2930 = 0.0f;
    arg0->unk292C = 0.0f;
}
