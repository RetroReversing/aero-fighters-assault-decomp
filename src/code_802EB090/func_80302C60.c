#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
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

/* Links the sound node pool into a circular prev/next ring, sets head and cur to node 0, and resets each node's fields to 1.0f and state to 0. */ void func_80302C60(SoundMgr *mgr) {
    u8 idx;

    for (idx = 1; idx < 64; idx++) {
        mgr->nodes[idx].prev = &mgr->nodes[idx - 1];
    }
    mgr->nodes[0].prev = &mgr->nodes[63];

    for (idx = 0; idx < 63; idx++) {
        mgr->nodes[idx].next = &mgr->nodes[idx + 1];
    }
    mgr->nodes[63].next = &mgr->nodes[0];
    mgr->head = &mgr->nodes[0];
    mgr->cur = &mgr->nodes[0];

    for (idx = 0; idx < 64; idx++) {
        mgr->nodes[idx].unk08 = 0;
        mgr->nodes[idx].unk0C = 1.0f;
        mgr->nodes[idx].unk10 = 1.0f;
        mgr->nodes[idx].unk14 = 0;
    }

    mgr->unk2930 = 0.0f;
    mgr->unk292C = 0.0f;
}

