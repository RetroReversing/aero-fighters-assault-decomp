#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
extern f32 D_80344090;
extern f32 D_80344094;
extern f32 D_80344098;
extern f32 D_8034409C;
extern f32 D_803440A0;

/* Initialises an effect object: stores its id, picks one of three colour presets from tintKind, sets its fade timer, copies its transform and marks it active. */ void func_802E988C(u8 *effect, s32 effectId, s32 transform, s32 tintKind) {
    f32 one;
    void *owner;

    one = 1.0f;
    *(s32 *)effect = effectId;
    if (tintKind == 1) {
        *(s16 *)(effect + 0x7A) = (s16) (one * 255.0f);
        *(s16 *)(effect + 0x7C) = (s16) (D_80344090 * 255.0f);
        *(s16 *)(effect + 0x7E) = (s16) (D_80344094 * 255.0f);
        *(s16 *)(effect + 0x8E) = 1;
        *(f32 *)(effect + 0x90) = 0.5f;
    } else if (tintKind == 2) {
        *(s16 *)(effect + 0x7A) = (s16) (D_80344098 * 255.0f);
        *(s16 *)(effect + 0x7C) = (s16) (D_8034409C * 255.0f);
        *(s16 *)(effect + 0x7E) = (s16) (one * 255.0f);
        *(s16 *)(effect + 0x8E) = 1;
        *(f32 *)(effect + 0x90) = 0.5f;
    } else if (tintKind == 5) {
        *(s16 *)(effect + 0x7A) = (s16) (one * 255.0f);
        *(s16 *)(effect + 0x7C) = (s16) (D_803440A0 * 255.0f);
        *(s16 *)(effect + 0x7E) = (s16) (one * 255.0f);
        *(s16 *)(effect + 0x8E) = 1;
        *(f32 *)(effect + 0x90) = 0.5f;
    }
    owner = *(void **)(effect + 0xB4);
    ((void (*)(void *, f32))(*(s32 *)((s8 *)owner + 0x1C)))((s8 *)effect + *(s16 *)((s8 *)owner + 0x18) + 4, 0.0f);
    copy_matrix(effect + 8, (void *)transform);
    *(u8 *)(effect + 0xB0) = 1;
}

