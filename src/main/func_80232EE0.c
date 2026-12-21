#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK gfxPopMatrix();                            /* extern */
s32 gfxMatrixHandleCreate(void *);                          /* extern */
M2C_UNK func_8022EFE0(s32, void *, u16, u16, s32);  /* extern */
M2C_UNK func_80232FE0(s32, u16, void *, s32, s32, s32); /* extern */
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gDisplayListPtr;
extern s32 gPendingListCount;
extern s32 gPendingRecordList;

/* Draws obj's model: pushes its matrix into the display list (or queues a new matrix handle if none exists yet), then draws the model parts and pops the matrix. */ void func_80232EE0(s32 gfxCtx, u8 *obj, u16 posX, u16 posY, s32 flags) {
    void *model;
    u8 *temp_v1;

    if (M2C_FIELD(obj, M2C_UNK **, 0x40) != NULL) {
        if (M2C_FIELD(obj, s32 *, 0x44) != 0) {
            gRawWords(gDisplayListPtr++, 0x01060040, M2C_FIELD(obj, s32 *, 0x44));
        } else {
            *(s32 *)(gPendingRecordList + (gPendingListCount * 4)) = obj + 0x44;
            gPendingListCount += 1;
            M2C_FIELD(obj, s32 *, 0x44) = gfxMatrixHandleCreate(obj);
        }
        model = M2C_FIELD(obj, M2C_UNK **, 0x40);
        func_80232FE0(gfxCtx, posX, obj, M2C_FIELD(model, s32 *, 8), (s32) M2C_FIELD(model, u16 *, 0xC), (s32) M2C_FIELD(obj, u8 *, 0x48));
        func_8022EFE0(gfxCtx, obj, posX, posY, flags);
        gfxPopMatrix();
    }
}

