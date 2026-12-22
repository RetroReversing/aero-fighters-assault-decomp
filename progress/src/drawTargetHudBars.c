extern "C" {
s32 uvGfxStatePush(void);
s32 uvGfxStatePop(void);
s32 uvGfxStateClearFlags(s32);
s32 func_802B8708(void *, f32, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, s32);
s32 emitQuadPoly(s32, s32, s32, s32, s32, s32, s32, s32);
f32 getStatCurrent(s32);
f32 getStatMax(s32);
void drawTargetHudBars(void *hud);
}

/* Draws the left and right HUD gauges, each filled to its stat's current/max ratio (2% minimum when non-zero), inside a GFX state push/pop. Runs only when hud flag 0x8 is set. */
void drawTargetHudBars(void *hud) {
    f32 leftMax, leftCur, leftRatio, rightMax, rightCur, rightRatio;

    if ((*(s32 *)((char *)hud + 0x78)) & 8) {
        uvGfxStatePush();
        uvGfxStateClearFlags(0x400000);
        if ((*(s32 *)((char *)hud + 0x78)) & 0x2000) {
            leftMax = getStatMax(*(s32 *)((char *)(*(void **)hud) + 0x6F00));
            leftCur = getStatCurrent(*(s32 *)((char *)(*(void **)hud) + 0x6F00));
            leftCur = (leftCur < 0.0f) ? 0.0f : leftCur;
        } else {
            leftCur = 0.0f;
            leftMax = 1.0f;
        }
        leftRatio = leftCur / leftMax;
        if ((leftRatio <= 0.02f) && (leftCur > 0.0f)) {
            leftRatio = 0.02f;
        }
        func_802B8708(hud, leftRatio, 0x16, 0xD3, 0x72, 7, 0.0f, 1.0f, 0.0f, 150.0f / 255.0f, 0.0f, 0.0f, 0.0f, 150.0f / 255.0f, 2);
        emitQuadPoly(0x17, 0xD9, 0x89, 0xDD, 0xC, 0x11, 0xA5, 0x96);
        if ((*(s32 *)((char *)hud + 0x78)) & 0x1000) {
            rightMax = getStatMax(*(s32 *)((char *)(*(void **)hud) + 0x6FBC));
            rightCur = getStatCurrent(*(s32 *)((char *)(*(void **)hud) + 0x6FBC));
            rightCur = (rightCur < 0.0f) ? 0.0f : rightCur;
        } else {
            rightCur = 0.0f;
            rightMax = 1.0f;
        }
        rightRatio = rightCur / rightMax;
        if ((rightRatio <= 0.02f) && (rightCur > 0.0f)) {
            rightRatio = 0.02f;
        }
        func_802B8708(hud, rightRatio, 0xB7, 0xD3, 0x72, 7, 0.0f, 1.0f, 0.0f, 150.0f / 255.0f, 0.0f, 0.0f, 0.0f, 150.0f / 255.0f, 1);
        emitQuadPoly(0xB7, 0xD9, 0x129, 0xDD, 0xA5, 0x11, 0xC, 0x96);
        uvGfxStatePop();
    }
}
