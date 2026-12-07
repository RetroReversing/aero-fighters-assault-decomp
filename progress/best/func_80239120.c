typedef struct {
    s32 a;
    u16 b;
    u8 p[6];
    u8 c[4];
    u8 d[16];
} Rec;

s32 func_802452EC(void);
s32 func_80245710(s32, s32, s32, s32 *);

s32 func_80239120(void *arg0_in_in, u16 arg1, s32 arg2, u8 *arg3_in, u8 *arg4, s32 *arg5) {
  u8 * arg3;
  void * arg0_in;
  void * arg0;
    s32 s3;
    s32 ret;
    s32 bad;
    Rec r;
    s32 pad_r;
  arg3 = arg3_in;
  arg0_in = arg0_in_in;
  arg0 = arg0_in;
  arg0_in = 0;

    if (func_802452EC() == 2) {
        return 2;
    }
    /*__repair_loop_weight*/do {do {do { s3 = 0; } while (0);} while (0);} while (0);
    loop_goto_1:
    if (s3 < *(s32 *)((s8 *)arg0 + 0x50))
    {
        ret = func_80245710(*(s32 *)((s8 *)arg0 + 4), *(s32 *)((s8 *)arg0 + 8),
                            (*(s32 *)((s8 *)arg0 + 0x5C) + s3) & 0xFFFF, &r.a);
        if (ret != 0) {
            return ret;
        }
        if (((arg1 & 0xFFFF) == r.b) && (r.a == arg2)) {
      s32 k;
            bad = 0;
            if (arg3 != NULL) {
                for (k = 0; k < 16; k++) {
                    if (r.d[k] != arg3[k]) {
                        bad = 1;
                        break;
                    }
                }
            }
            if (arg4 != NULL && bad == 0) {
                for (k = 0; k < 4; k++) {
                    if (r.c[k] != arg4[k]) {
                        bad = 1;
                        break;
                    }
                }
            }
            if (bad == 0) {
                *arg5 = s3;
                return ret;
            }
        }
        s3++;
        goto loop_goto_1;
    }
    *arg5 = -1;
    return 5;
}
