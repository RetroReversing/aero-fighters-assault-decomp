void mtxCopy(void *, void *);
void setChanCallback(s32, s32, s32);
void setChanRecord(s32, void *);
void setChanEnvId(s32, s32);
void drawChanIfInRange(s32);
s32 allocEntityId(void);
void setTextFontIndex(s32);
void mtxTranslateBy(void *, f32, f32, f32);
void math_mtx4Identity(float *);
s32 uvDobjSetModel(s32, s32);
s32 getEntityPartMatrix(s32, s32, f32 *);
s32 gfxBegin();
s32 gfxEndFrame();
s32 loadLevelDs(s32);
s32 mtxRotateAxis(f32 *, f32, s32);
s32 func_8030888C(s32, s32, s32, s32, s32, s32, f32, s32);
s32 updateScreenFade(s32);
s32 fillFramebuffersRgb5(s32, s32, s32);
extern s32 drawControllerPromptFrame;

/* Select screen main loop: sets up the spinning model (0x57), then loops
   forever rotating it around its Z axis and drawing each frame. */
void runSelectScreenLoop(s32 screenArg)
{
  f32 sp120[4];
  f32 spF0[12];
  f32 spB0[16];
  f32 sp70[16];
  f32 angle;
  s32 dobjId;

  angle = 0.0f;
  loadLevelDs(0xF);
  loadLevelDs(6);
  dobjId = allocEntityId();
  uvDobjSetModel(dobjId, 0x57);
  math_mtx4Identity(spB0);
  mtxTranslateBy(spB0, 0.0f, -220.0f, 10.0f);
  getEntityPartMatrix(dobjId, 0, spB0);
  math_mtx4Identity(spF0);
  sp120[0] = -1.56f;
  sp120[1] = -404.45f;
  sp120[2] = 20.19f;
  setTextFontIndex(0);
  setChanEnvId(0, 2);
  fillFramebuffersRgb5(0, 0, 0);
  func_8030888C(screenArg, 0xFF, 0xFF, 0xFF, 0xFF, 0, -7.0f, 0);
  setChanCallback(0, 1, (s32) (&drawControllerPromptFrame));
  while (1) {
    angle += 0.06283186f;
    if (3.1415927f < angle) {
      angle -= 6.2831855f;
    } else if (angle < -3.1415927f) {
      angle += 6.2831855f;
    }
    mtxCopy(sp70, spB0);
    mtxRotateAxis(sp70, angle, 0x7A);
    getEntityPartMatrix(dobjId, 0, sp70);
    gfxBegin();
    setChanRecord(0, spF0);
    drawChanIfInRange(0);
    updateScreenFade(screenArg);
    gfxEndFrame();
  }
}
