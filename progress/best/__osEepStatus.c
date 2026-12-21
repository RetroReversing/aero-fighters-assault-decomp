/* Partial candidate from function #957777707872 in project #223; rechecked locally. */
typedef struct {
    u8 b[8];
} EepBuf;

s32 __osSiRawStartDma(s32, void *);
s32 osRecvMesg(void *, s32, s32);
extern u32 data_801144D0[];
extern u32 gEepPifCmdBuffer[16];
extern s32 gEepromStatusProbeFlag;
extern u8 __osContLastCmd;

s32 __osEepStatus(void *arg0_in, u8 *arg1) {
  void * arg0; EepBuf buf; u8 *volatile p; volatile s32 i; volatile s32 ret; arg0 = arg0_in; ret = 0; p = (u8 *) gEepPifCmdBuffer; i = 0; do { gEepPifCmdBuffer[i] = 0; } while (++i < 16); gEepromStatusProbeFlag = 1; p = (u8 *) gEepPifCmdBuffer; i = 0; do { *p = 0; p++; } while (++i < 4); do { buf.b[0] = 0xFF; } while (0); do { buf.b[1] = 1; } while (0); do { buf.b[2] = 3; } while (0); do { buf.b[3] = 0; } while (0); do { buf.b[4] = 0xFF; } while (0); do { buf.b[5] = 0xFF; } while (0); do { buf.b[6] = 0xFF; } while (0); do { buf.b[7] = 0xFF; } while (0); *(EepBuf *) p = buf; p += 8; p[0] = 0xFE; ret = __osSiRawStartDma(1, data_801144D0); osRecvMesg(arg0, 0, 1); __osContLastCmd = 5; ret = __osSiRawStartDma(0, gEepPifCmdBuffer); osRecvMesg(arg0, 0, 1); if (ret == 0) { i = 0; p = (u8 *) gEepPifCmdBuffer; do { *p = 0; p++; } while (++i < 4); do { buf = *(EepBuf *) p; } while (0); arg1[3] = (u8) ((buf.b[2] & 0xC0) >> 4); *(s16 *) arg1 = (s16) ((buf.b[5] << 8) | buf.b[4]); arg1[2] = buf.b[6]; if (arg1[3] == 0) { return 0; } return arg1[3]; } return ret;
}
