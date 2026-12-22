#ifdef __cplusplus
extern "C" {
#endif
typedef f32 Mtx4F[4][4];
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 queryEntitySpheres(f32, f32, f32, f32, u8 *, s32 *, s32 *);
void uvDobjSetModel(s32, s32);
void getEntityPartMatrix(s32, s32, Mtx4F);
void uvDobjGetPosm(s32, s32, Mtx4F);
void uvDobjSetFlags(s32, s32);
void uvDobjFreeId(s32);
void mtxTranslateBy(Mtx4F, s32, s32, s32);
void mtxRotateAxis(Mtx4F, f32, u8);
s32 startSoundEmitter(void *, void *, s32, s32, s32);
s32 sumVarArgs(s32, ...);
s32 isIdInList(void *, s32);
void math_mtx4Identity(Mtx4F);

/* Tests each active slot's dobj against a 40-unit sphere query; on a hit, frees that dobj, marks the slot done, plays a sound, and spawns the next slot's dobj. Returns the hit index, or 0 if none. */ int checkSlotHitAndChain(u8 *owner, s32 slotCount, u8 recordHit) {
    Mtx4F spC0;
    u8 spB8[0x8];
    s32 spB4;
    s32 spB0;
    int i;
    s32 nextIdx;
    Mtx4F sp68;
    s32 soundId;
    s32 hit;

    for (i = 0; i < slotCount; i++) {
        if (M2C_FIELD((M2C_FIELD(owner + i * 4, s32 **, 0x550)), s32 *, 0x20) == 0) {
            uvDobjGetPosm(M2C_FIELD((M2C_FIELD(owner + i * 4, s32 **, 0x550)), s32 *, 0x1C), 0, spC0);
            hit = queryEntitySpheres(spC0[3][0], spC0[3][1], spC0[3][2], 40.0f, spB8, &spB4, &spB0);
            if (hit & 0xFF) {
                uvDobjFreeId(M2C_FIELD(M2C_FIELD(owner + i * 4, s32 **, 0x550), s32 *, 0x1C));
                M2C_FIELD(M2C_FIELD(owner + i * 4, s32 **, 0x550), s32 *, 0x1C) = 0xFFFF;
                M2C_FIELD(M2C_FIELD(owner + i * 4, s32 **, 0x550), s32 *, 0x20) = 1;
                if (M2C_FIELD(M2C_FIELD(owner + i * 4, s32 **, 0x550), s32 *, 0x20) != 0) {
                    nextIdx = i + 1;
                    soundId = sumVarArgs(0x1388, 0);
                    startSoundEmitter(M2C_FIELD(owner, s8 **, 0x14) + 0x8F4, owner + 0x470, 0x2F, soundId, 0x38);
                    if (nextIdx < 0x32) {
                        if (M2C_FIELD((M2C_FIELD(owner + nextIdx * 4, s32 **, 0x550)), s32 *, 0x20) == 0) {
                            uvDobjSetModel(M2C_FIELD((M2C_FIELD(owner + nextIdx * 4, s32 **, 0x550)), s32 *, 0x1C), 0xBE);
                            math_mtx4Identity(sp68);
                            mtxTranslateBy(sp68, M2C_FIELD((M2C_FIELD(owner + nextIdx * 4, s32 **, 0x550)), s32 *, 0), M2C_FIELD((M2C_FIELD(owner + nextIdx * 4, s32 **, 0x550)), s32 *, 4), M2C_FIELD((M2C_FIELD(owner + nextIdx * 4, s32 **, 0x550)), s32 *, 8));
                            mtxRotateAxis(sp68, 0.0174533f * M2C_FIELD(M2C_FIELD(owner + nextIdx * 4, s32 **, 0x550), f32 *, 0xC), 0x7A);
                            mtxRotateAxis(sp68, 0.0174533f * M2C_FIELD(M2C_FIELD(owner + nextIdx * 4, s32 **, 0x550), f32 *, 0x10), 0x78);
                            mtxRotateAxis(sp68, 0.0174533f * M2C_FIELD(M2C_FIELD(owner + nextIdx * 4, s32 **, 0x550), f32 *, 0x14), 0x79);
                            getEntityPartMatrix(M2C_FIELD(M2C_FIELD(owner + nextIdx * 4, s32 **, 0x550), s32 *, 0x1C), 0, sp68);
                            uvDobjSetFlags(M2C_FIELD(M2C_FIELD(owner + nextIdx * 4, s32 **, 0x550), s32 *, 0x1C), 2);
                        }
                    }
                }
                if (recordHit != 0) {
                    if (isIdInList(owner, i) != 0) {
                        M2C_FIELD((M2C_FIELD(owner, s32 **, 0x14)), s32 *, 0x890) = M2C_FIELD((M2C_FIELD(owner, s32 **, 0x14)), s32 *, 0x890) + 1;
                    }
                    M2C_FIELD(owner, s16 *, 0x3FC) = i;
                }
                M2C_FIELD((M2C_FIELD(owner, s32 **, 0x14)), u8 *, 0x898) = M2C_FIELD((M2C_FIELD(owner, s32 **, 0x14)), u8 *, 0x898) + 1;
                return i;
            }
        }
    }
    return 0;
}
#ifdef __cplusplus
}
#endif
