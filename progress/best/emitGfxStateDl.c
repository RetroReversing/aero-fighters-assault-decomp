typedef s32 M2C_UNK;
extern void *chanState;
extern M2C_UNK gStaticRdpDrawStateDl;
extern s32 gRenderStateForceOn;
extern s32 gRenderStateAllow;
extern f32 gFadeBlendAmount;
extern u16 gActiveDrawBuf;
extern u8 gLastChanAuxByte;
extern M2C_UNK sGfxStateDrawTexNotInDatasetMsg;
extern M2C_UNK sUvGfxStateDrawUnknownStateFmt;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern Gfx *gDisplayListPtr;
extern M2C_UNK gDrawBufferScrollX;
extern M2C_UNK gDrawBufferScrollY;
extern M2C_UNK D_80273BA8;
extern s32 gGfxStateFlags;
extern s32 gDisplayStateFlagsShadow;
extern M2C_UNK gMaterialStateCache;
extern s32 gMaterialTable;
M2C_UNK emitDrawRecordDl(void *);
M2C_UNK setChanTextureScale(s32, M2C_UNK);
M2C_UNK buildActiveLightGfx(void *);
M2C_UNK addSceneLight(void *);
M2C_UNK emitLightsToDisplayList();
M2C_UNK debugPrintf();
M2C_UNK func_80233748(s32);

void emitGfxStateDl(void *arg0) {
    void *_cur1;
    s32 sp74;
    s32 sp72;
    void *sp6C;
    void *sp68;
    s32 sp66;
    s32 sp60;
    s32 sp50;
    s32 sp18[2];
    M2C_UNK var_a1_2;
    s32 *temp_a1;
    s32 *temp_a2;
    s32 temp_t8;
    s32 temp_v0_4;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_3;
    s32 var_a3;
    s32 var_ra;
    s32 var_t1;
    s32 var_t1_2;
    s32 temp_v1;
    s32 var_t4;
    u32 temp_v0_10;
    u8 var_a2;
    void *temp_a0;
    u8 *temp_v0_5;
    void *var_t0;

    var_t1 = M2C_FIELD(arg0, s32 *, 0);
    if (gFadeBlendAmount > 0.0f) {
        var_t1 |= 0x80020000;
    }
    var_t1_2 = (var_t1 | gRenderStateForceOn) & gRenderStateAllow;
    if (var_t1_2 & 0x02000000) {
        emitDrawRecordDl(arg0);
        return;
    }
    if (var_t1_2 & 0x40000) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 8);
        if (temp_v1 != 0xFFFF) {
            temp_a0 = (temp_v1 * 0x30) + gMaterialTable;
            if ((M2C_FIELD(&gMaterialStateCache, s32 *, 0x2C) != M2C_FIELD(temp_a0, s32 *, 0x2C)) || (M2C_FIELD(&gMaterialStateCache, s32 *, 0x24) != M2C_FIELD(temp_a0, s32 *, 0x24))) {
                sp68 = temp_a0;
                sp50 = var_t1_2;
                addSceneLight(temp_a0);
                M2C_FIELD(&gMaterialStateCache, s32 *, 0x2C) = (s32) M2C_FIELD(temp_a0, s32 *, 0x2C);
                M2C_FIELD(&gMaterialStateCache, s32 *, 0x24) = (s32) M2C_FIELD(temp_a0, s32 *, 0x24);
            }
            if (M2C_FIELD(&gMaterialStateCache, s32 *, 0x28) != M2C_FIELD(temp_a0, s32 *, 0x28)) {
                sp68 = temp_a0;
                sp50 = var_t1_2;
                buildActiveLightGfx(temp_a0);
                emitLightsToDisplayList();
                M2C_FIELD(&gMaterialStateCache, s32 *, 0x28) = (s32) M2C_FIELD(temp_a0, s32 *, 0x28);
            }
        }
    }
    if (var_t1_2 != gGfxStateFlags) {
        gDPPipeSync(gDisplayListPtr++);
        if ((gGfxStateFlags & 0x883E0000) != (var_t1_2 & 0x883E0000)) {
            var_a0 = 0;
            var_a1 = 0;
            if (var_t1_2 & 0x08000000) {
                var_a0 = 0x40000;
            } else {
                var_a1 = 0x40000;
            }
            if (var_t1_2 & 0x100000) {
                var_a0 |= 0x2000;
            } else {
                var_a1 |= 0x2000;
            }
            if (var_t1_2 & 0x80000) {
                var_a0 |= 0x1000;
            } else {
                var_a1 |= 0x1000;
            }
            if (var_t1_2 & 0x20000) {
                var_a0 |= 0x200;
            } else {
                var_a1 |= 0x200;
            }
            if (var_t1_2 & 0x08040000) {
                var_a0 |= 0x20000;
            } else {
                var_a1 |= 0x20000;
            }
            if (var_t1_2 & 0x200000) {
                var_a0 |= 1;
            } else {
                var_a1 |= 1;
            }
            if (var_t1_2 & 0x80000000) {
                var_a0 |= 0x10000;
            } else {
                var_a1 |= 0x10000;
            }
            if (var_a1 != 0) {
                gRawWords(gDisplayListPtr++, 0xB6000000, var_a1);
            }
            if (var_a0 != 0) {
                gRawWords(gDisplayListPtr++, 0xB7000000, var_a0);
            }
        }
        temp_v0_4 = var_t1_2 & 0xFFF;
        temp_v1_2 = temp_v0_4 & 0xFFFF;
        var_ra = temp_v0_4 & 0xFFFF;
        sp18[1] = var_t1_2 & 0x80000000;
        if (temp_v1_2 == 0xFFE) {
            var_ra = (temp_v1_2 + 1) & 0xFFFF;
        }
        var_a3 = var_ra;
        if (var_ra >= 0xFFF) {
            var_t4 = 0xFFF;
            var_t0 = NULL;
        } else {
            _cur1 = chanState;
            var_t0 = *(s32 *)(M2C_FIELD(_cur1, s32 *, 0x2C) + (var_ra * 4));
            if (var_t0 == NULL) {
                sp6C = var_t0;
                sp50 = var_t1_2;
                debugPrintf(&sGfxStateDrawTexNotInDatasetMsg);
                var_t4 = 0xFFF;
                var_ra = 0xFFF;
                var_a3 = 0xFFF;
            } else {
                var_t4 = ((M2C_FIELD(var_t0, u16 *, 0x12) & 0xF000) | var_a3) & 0xFFFF;
            }
        }
        if (gDisplayStateFlagsShadow != var_t4) {
            if (var_a3 >= 0xFFE) {
                temp_v0_5 = (u8 *)gDisplayListPtr;
                gDisplayListPtr = (Gfx *)(temp_v0_5 + 8);
                M2C_FIELD(temp_v0_5, s32 *, 0) = 0x06000000;
                M2C_FIELD(temp_v0_5, M2C_UNK **, 4) = &gStaticRdpDrawStateDl;
            } else {
                sp72 = (u16) var_ra;
                sp18[0] = var_a3;
                sp6C = var_t0;
                sp50 = var_t1_2;
                sp66 = var_t4;
                func_80233748(var_a3);
                *((gActiveDrawBuf) + &D_80273BA8) += 1;
            }
        }
        if (var_t0 != NULL) {
            var_a2 = M2C_FIELD(var_t0, u8 *, 0x27);
        } else {
            var_a2 = 0xFF;
        }
        if (var_a2 != gLastChanAuxByte) {
            if (var_a2 == 0xFF) {
                gRawWords(gDisplayListPtr++, 0xB9000002, 0);
            } else {
                gRawWords(gDisplayListPtr++, 0xB9000002, 1);
                gRawWords(gDisplayListPtr++, 0xF9000000, (var_a2 & 0xFF) | ~0xFF);
            }
            gLastChanAuxByte = var_a2;
        }
        var_a1_2 = 0;
        if (var_t1_2 & 0x01000000) {
            var_a1_2 = 0x10;
        }
        sp72 = (u16) var_ra;
        sp74 = (s32) var_a2;
        sp18[0] = var_a3;
        sp6C = var_t0;
        sp50 = var_t1_2;
        sp66 = var_t4;
        setChanTextureScale(var_a3, var_a1_2);
        temp_v0_10 = 0x01E00000 & var_t1_2;
        sp60 = 0x01E00000;
        if (temp_v0_10 >= 0xE00001U) {
            if ((temp_v0_10 != 0x01000000) && (temp_v0_10 != 0x01200000)) {
                if ((temp_v0_10 != 0x01400000) && (temp_v0_10 != 0x01600000)) {
                    if ((temp_v0_10 != 0x01800000) && (temp_v0_10 != 0x01A00000)) {
                        if ((temp_v0_10 != 0x01C00000) && (temp_v0_10 != 0x01E00000)) {
                            goto block_110;
                        }
                        var_a0_2 = 0x104DD8;
                    } else {
                        var_a0_2 = 0x104E50;
                    }
                } else {
                    var_a0_2 = 0x112D58;
                }
            } else {
                var_a0_2 = 0x112E10;
            }
        } else if (temp_v0_10 != 0) {
            if (temp_v0_10 != 0x200000) {
                if (temp_v0_10 != 0x400000) {
                    if (temp_v0_10 != 0x600000) {
                        if (temp_v0_10 != 0x800000) {
                            if (temp_v0_10 != 0xA00000) {
                                if (temp_v0_10 != 0xC00000) {
                                    if (temp_v0_10 != 0xE00000) {
block_110:
                                        sp72 = (u16) var_ra;
                                        sp50 = var_t1_2;
                                        sp66 = var_t4;
                                        debugPrintf(&sUvGfxStateDrawUnknownStateFmt, 0x01E00000 & var_t1_2);
                                        goto block_111;
                                    }
                                    if (var_a3 == 0xFFF) {
                                        var_a0_2 = 0x1045D8;
                                    } else if (var_a2 != 0xFF) {
                                        var_a0_2 = 0x105278;
                                    } else if ((M2C_FIELD(var_t0, u16 *, 0x12) & 0x8000) || (M2C_FIELD(var_t0, u8 *, 0x22) == 1) || (var_t1_2 & 0x04000000)) {
                                        var_a0_2 = 0x1049D8;
                                    } else {
                                        var_a0_2 = 0x103078;
                                    }
                                } else if (var_a3 == 0xFFF) {
                                    var_a0_2 = 0x1041C8;
                                } else if (var_a2 != 0xFF) {
                                    var_a0_2 = 0x105278;
                                } else if ((M2C_FIELD(var_t0, u16 *, 0x12) & 0x8000) || (M2C_FIELD(var_t0, u8 *, 0x22) == 1) || (var_t1_2 & 0x04000000)) {
                                    var_a0_2 = 0x1041C8;
                                } else {
                                    var_a0_2 = 0x103048;
                                }
                            } else if (var_a2 == 0xFF) {
                                var_a0_2 = 0x104A50;
                            } else {
                                var_a0_2 = 0x105278;
                            }
                        } else if (var_a2 == 0xFF) {
                            var_a0_2 = 0x104240;
                        } else {
                            var_a0_2 = 0x105278;
                        }
                    } else {
                        var_a0_2 = 0x102078;
                    }
                } else {
                    var_a0_2 = 0x102048;
                }
            } else {
                var_a0_2 = 0x112230;
            }
        } else {
block_111:
            var_a0_2 = 0x03024000;
        }
        if (sp18[1] != 0) {
            var_a1_3 = 0xC8000000;
        } else {
            var_a1_3 = 0x0C080000;
        }
        if (var_t1_2 & 0x10000000) {
            var_a0_2 = 0x5E5278;
        }
        gRawWords(gDisplayListPtr++, 0xB900031D, var_a1_3 | var_a0_2);
        gDisplayStateFlagsShadow = (s32) var_t4;
        gGfxStateFlags = var_t1_2;
        sp72 = (u16) var_ra;
    }
    if ((var_t1_2 & 0x80000000) && ((sp60 & var_t1_2) == 0xE00000)) {
        if (sp72 == 0xFFF) {
            gDPSetCombine(gDisplayListPtr++, 0xffffff, 0xFFFE7838);
        } else {
            gDPSetCombine(gDisplayListPtr++, 0x127fff, -0xDC8);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        gRawWords(gDisplayListPtr++, 0x06000000, M2C_FIELD(arg0, s32 *, 0xC));
        temp_t8 = gActiveDrawBuf * 4;
        temp_a1 = (s32 *)(temp_t8 + (u8 *)&gDrawBufferScrollX);
        *temp_a1 += M2C_FIELD(arg0, s16 *, 4);
        temp_a2 = (s32 *)(temp_t8 + (u8 *)&gDrawBufferScrollY);
        *temp_a2 += M2C_FIELD(arg0, s16 *, 6);
    }
}
