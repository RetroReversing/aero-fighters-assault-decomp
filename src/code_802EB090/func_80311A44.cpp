#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#ifdef __cplusplus
extern "C" {
#endif
extern void *func_802C676C(s32);
extern void *initSubPartObj(void *);
extern void *initObjectBase(void *);
extern s32 D_80346EA0;
extern void *SystemHeap_Malloc(s32);

/* Initializes a 0x380-byte particle slot block: sets its base object, marks 7 slot ids and 27 further ids as unused (0xFFFF), and zeroes the slots' float fields. */ void *func_80311A44(u8 *block) {
    s32 idx;

    if ((block != NULL) || ((block = (u8 *)SystemHeap_Malloc(0x380)) != NULL)) {
        initObjectBase(block);
        *(s32 *)(block + 0x1A0) = (s32)&D_80346EA0;
        initSubPartObj(block + 0x1A4);
        for (idx = 0; idx < 7; idx++) {
            *(s32 *)(block + 0x290 + idx * 4) = 0xFFFF;
            *(f32 *)(block + 0x2AC + idx * 4) = 0.0f;
            *(f32 *)(block + 0x2C8 + idx * 4) = 0.0f;
        }
        for (idx = 0; idx < 27; idx++) {
            *(s32 *)(block + 0x304 + idx * 4) = 0xFFFF;
        }
        *(s32 *)(block + 0x280) = 0xFFFF;
    }
    return block;
}
#ifdef __cplusplus
}
#endif

