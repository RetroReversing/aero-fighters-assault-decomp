#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxSavePos();
void uvVtxEndPoly();
void uvGfxStatePush();
void uvGfxStatePop();
void uvGfxStateClearFlags(s32);

/* Draws a box outline of the given thickness: bottom and left edges in the dark colour, top and right edges in the light colour. */ void func_802CE3B4(s32 x0, s32 y0, s32 x1, s32 y1, s32 darkR, s32 darkG, s32 darkB, s32 darkA, s32 lightR, s32 lightG, s32 lightB, s32 lightA, s32 thickness) {

    uvGfxStatePush();
    uvGfxStateClearFlags(0x400000);
    uvVtxSavePos();
    geomVtxRecAppend(x0, ((s32) (y1 - thickness)), 0, 0, 0, darkR, darkG, darkB, darkA);
    geomVtxRecAppend(x1, ((s32) (y1 - thickness)), 0, 0, 0, darkR, darkG, darkB, darkA);
    geomVtxRecAppend(x1, y1, 0, 0, 0, darkR, darkG, darkB, darkA);
    geomVtxRecAppend(x0, y1, 0, 0, 0, darkR, darkG, darkB, darkA);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(x1 - thickness, y0, 0, 0, 0, lightR, lightG, lightB, lightA);
    geomVtxRecAppend(x1, y0, 0, 0, 0, lightR, lightG, lightB, lightA);
    geomVtxRecAppend(x1, y1, 0, 0, 0, lightR, lightG, lightB, lightA);
    geomVtxRecAppend(x1 - thickness, y1, 0, 0, 0, lightR, lightG, lightB, lightA);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(x0, y0, 0, 0, 0, lightR, lightG, lightB, lightA);
    geomVtxRecAppend(x1, y0, 0, 0, 0, lightR, lightG, lightB, lightA);
    geomVtxRecAppend(x1, y0 + thickness, 0, 0, 0, lightR, lightG, lightB, lightA);
    geomVtxRecAppend(x0, y0 + thickness, 0, 0, 0, lightR, lightG, lightB, lightA);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(x0, y0, 0, 0, 0, darkR, darkG, darkB, darkA);
    geomVtxRecAppend(x0 + thickness, y0, 0, 0, 0, darkR, darkG, darkB, darkA);
    geomVtxRecAppend(x0 + thickness, y1, 0, 0, 0, darkR, darkG, darkB, darkA);
    geomVtxRecAppend(x0, y1, 0, 0, 0, darkR, darkG, darkB, darkA);
    uvVtxEndPoly();
    uvGfxStatePop();
}

