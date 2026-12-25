typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
typedef struct { u8 pad0[0x24]; s32 unk24; s32 unk28; s32 unk2C; } Material;
typedef struct { u8 pad0[0x12]; u16 unk12; u8 pad14[0xE]; u8 unk22; u8 pad23[4]; u8 unk27; } Texture;
typedef struct { u8 pad0[0x2C]; Texture **unk2C; } Dataset;
typedef struct { s32 flags; s16 unk4; s16 unk6; u16 unk8; s32 unkC; } GfxState;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }

extern Dataset *chanState;
extern u16 gActiveDrawBuf;
extern Gfx *gDisplayListPtr;
extern u32 gDisplayStateFlagsShadow;
extern s32 gDrawBufferScrollX[];
extern s32 gDrawBufferScrollY[];
extern s32 gDrawBufferFlags[];
extern f32 gFadeBlendAmount;
extern s32 gGfxStateFlags;
extern u8 gLastChanAuxByte;
extern Material gMaterialStateCache;
extern Material *gMaterialTable;
extern s32 gRenderStateAllow;
extern s32 gRenderStateForceOn;
extern s32 gStaticRdpDrawStateDl;
extern char sGfxStateDrawTexNotInDatasetMsg[];
extern char sUvGfxStateDrawUnknownStateFmt[];
void addSceneLight(Material *);
void buildActiveLightGfx(Material *);
void emitDrawRecordDl(GfxState *);
void emitLightsToDisplayList(void);
void setChanTextureScale(s32, s32);
void debugPrintf(char *, ...);
void uvTxtDraw(s32);

/* Emits the RDP commands that move the display list from the last drawn render state to the requested GfxState: lights, geometry mode, texture, combiner mode and scroll offsets. */ void emitGfxStateDl(GfxState *state) {
    u32 set;
    u32 clr;
    s32 auxAlpha;
    u16 texIndex;
    Texture *tex;
    Material *mat;
    u16 texFlags;
    s32 mask;
    s32 mode;
    s32 cycle;
    s32 pad;
    u32 flags;

    flags = state->flags;
    if (gFadeBlendAmount > 0.0f) {
        flags |= 0x80020000;
    }
    flags |= gRenderStateForceOn;
    flags &= gRenderStateAllow;
    if (flags & 0x02000000) {
        emitDrawRecordDl(state);
        return;
    }
    if (flags & 0x40000) {
        if (state->unk8 != 0xFFFF) {
            mat = &gMaterialTable[state->unk8];
            if ((gMaterialStateCache.unk2C != mat->unk2C) || (gMaterialStateCache.unk24 != mat->unk24)) {
                addSceneLight(mat);
                gMaterialStateCache.unk2C = mat->unk2C;
                gMaterialStateCache.unk24 = mat->unk24;
            }
            if (gMaterialStateCache.unk28 != mat->unk28) {
                buildActiveLightGfx(mat);
                emitLightsToDisplayList();
                gMaterialStateCache.unk28 = mat->unk28;
            }
        }
    }
    if (flags != gGfxStateFlags) {
        gRawWords(gDisplayListPtr++, 0xE7000000, 0);
        if ((flags & 0x883E0000) != (gGfxStateFlags & 0x883E0000)) {
            set = 0;
            clr = 0;
            if (flags & 0x08000000) {
                set |= 0x40000;
            } else {
                clr |= 0x40000;
            }
            if (flags & 0x100000) {
                set |= 0x2000;
            } else {
                clr |= 0x2000;
            }
            if (flags & 0x80000) {
                set |= 0x1000;
            } else {
                clr |= 0x1000;
            }
            if (flags & 0x20000) {
                set |= 0x200;
            } else {
                clr |= 0x200;
            }
            if (flags & 0x08040000) {
                set |= 0x20000;
            } else {
                clr |= 0x20000;
            }
            if (flags & 0x200000) {
                set |= 1;
            } else {
                clr |= 1;
            }
            if (flags & 0x80000000) {
                set |= 0x10000;
            } else {
                clr |= 0x10000;
            }
            if (clr != 0) {
                gRawWords(gDisplayListPtr++, 0xB6000000, clr);
            }
            if (set != 0) {
                gRawWords(gDisplayListPtr++, 0xB7000000, set);
            }
        }
        texIndex = flags & 0xFFF;
        if (texIndex == 0xFFE) {
            texIndex++;
        }
        if (texIndex >= 0xFFF) {
            texFlags = 0xFFF;
            tex = NULL;
        } else {
            tex = chanState->unk2C[texIndex];
            if (tex == NULL) {
                debugPrintf(sGfxStateDrawTexNotInDatasetMsg, texIndex);
                texFlags = 0xFFF;
                texIndex = 0xFFF;
            } else {
                texFlags = (tex->unk12 & 0xF000) | texIndex;
            }
        }
        if (gDisplayStateFlagsShadow != texFlags) {
            if (texIndex >= 0xFFE) {
                gRawWords(gDisplayListPtr++, 0x06000000, (unsigned int)&gStaticRdpDrawStateDl);
            } else {
                uvTxtDraw(texIndex);
                gDrawBufferFlags[gActiveDrawBuf]++;
            }
        }
        if (tex != NULL) {
            auxAlpha = tex->unk27;
        } else {
            auxAlpha = 0xFF;
        }
        if (auxAlpha != gLastChanAuxByte) {
            if (auxAlpha == 0xFF) {
                gRawWords(gDisplayListPtr++, 0xB9000002, 0);
            } else {
                gRawWords(gDisplayListPtr++, 0xB9000002, 1);
                gRawWords(gDisplayListPtr++, 0xF9000000, (auxAlpha & 0xFF) | 0xFFFFFF00);
            }
            gLastChanAuxByte = auxAlpha;
        }
        setChanTextureScale(texIndex, (flags & 0x01000000) ? 0x10 : 0);
        mask = 0x01E00000;
        switch (mask & flags) {
        case 0x01C00000:
        case 0x01E00000:
            mode = 0x104DD8;
            break;
        case 0x01800000:
        case 0x01A00000:
            mode = 0x104E50;
            break;
        case 0x01400000:
        case 0x01600000:
            mode = 0x112D58;
            break;
        case 0x01000000:
        case 0x01200000:
            mode = 0x112E10;
            break;
        case 0x00E00000:
            if (texIndex == 0xFFF) {
                mode = 0x1045D8;
            } else if (auxAlpha != 0xFF) {
                mode = 0x105278;
            } else if ((tex->unk12 & 0x8000) || (tex->unk22 == 1) || (flags & 0x04000000)) {
                mode = 0x1049D8;
            } else {
                mode = 0x103078;
            }
            break;
        case 0x00C00000:
            if (texIndex == 0xFFF) {
                mode = 0x1041C8;
            } else if (auxAlpha != 0xFF) {
                mode = 0x105278;
            } else if ((tex->unk12 & 0x8000) || (tex->unk22 == 1) || (flags & 0x04000000)) {
                mode = 0x1041C8;
            } else {
                mode = 0x103048;
            }
            break;
        case 0x00A00000:
            if (auxAlpha == 0xFF) {
                mode = 0x104A50;
            } else {
                mode = 0x105278;
            }
            break;
        case 0x00600000:
            mode = 0x102078;
            break;
        case 0x00200000:
            mode = 0x112230;
            break;
        case 0x00400000:
            mode = 0x102048;
            break;
        case 0x00800000:
            if (auxAlpha == 0xFF) {
                mode = 0x104240;
            } else {
                mode = 0x105278;
            }
            break;
        case 0:
            mode = 0x03024000;
            break;
        default:
            debugPrintf(sUvGfxStateDrawUnknownStateFmt, mask & flags);
            mode = 0x03024000;
            break;
        }
        if (flags & 0x80000000) {
            cycle = 0xC8000000;
        } else {
            cycle = 0x0C080000;
        }
        if (flags & 0x10000000) {
            mode = 0x5E5278;
        }
        gRawWords(gDisplayListPtr++, 0xB900031D, cycle | mode);
        gDisplayStateFlagsShadow = texFlags;
        gGfxStateFlags = flags;
    }
    if ((flags & 0x80000000) && ((mask & flags) == 0xE00000)) {
        if (texIndex == 0xFFF) {
            gRawWords(gDisplayListPtr++, 0xFCFFFFFF, 0xFFFE7838);
        } else {
            gRawWords(gDisplayListPtr++, 0xFC127FFF, 0xFFFFF238);
        }
    }
    if (state->unkC != 0) {
        gRawWords(gDisplayListPtr++, 0x06000000, state->unkC);
        gDrawBufferScrollX[gActiveDrawBuf] += state->unk4;
        gDrawBufferScrollY[gActiveDrawBuf] += state->unk6;
    }
}
