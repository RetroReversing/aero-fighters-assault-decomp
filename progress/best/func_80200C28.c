extern void *gChanState;
extern u8 sMsgAnimGetLinePoseNotDefined[];
void debugPrintf(void *);
f32 func_8022AA40(f32, f32, s32, s32, s32);

void func_80200C28(u8 *arg0, s32 arg1, f32 arg2) {
    u8 *s7;
    u8 *node;
    u8 *s0;
    u8 *s1;
    u8 *s2;
    u8 *s4;
    u8 *s6;
    u8 *tab;
    u16 *times;
    f32 t;
    f32 ft5;
    f32 fs0;
    f32 wa;
    f32 wb;
    f32 sq;
    f32 ret;
    f32 inv;
    f32 *o;
    f32 *vi;
    f32 *vj;
    s32 i;
    s32 j;
    s32 t3;
    s32 lo;
    s32 hi;
    s32 hi0;
    s32 key;
    s32 found;
    s32 n;
    s32 t5;

    s7 = ((u8 **)(*(u8 **)((u8 *)gChanState + 0x3C)))[arg1];
    if (s7 == NULL) {
        debugPrintf(sMsgAnimGetLinePoseNotDefined);
        return;
    }
    arg0[0x11] = 0;
    if (arg2 < 0.0f) {
        arg2 = (arg2 + 1.0f) - (f32)(s32)arg2;
    }
    if (arg2 > 1.0f) {
        arg2 -= (f32)(s32)arg2;
    }
    arg0[0x10] = 0;
    t = arg2 * (f32)(s32)(*(u16 *)(s7 + 2) - 1);
    arg0[0x11] = s7[8];
    node = *(u8 **)(s7 + 0xC);
    s6 = *(u8 **)(arg0 + 0xC);
    s0 = *(u8 **)arg0;
    s1 = *(u8 **)(arg0 + 4);
    s2 = *(u8 **)(arg0 + 8);

    if (node != NULL) {
        do {
            s4 = *(u8 **)arg0;
            t5 = *(u16 *)(node + 6);
            n = *(u16 *)(s7 + 2);
            if (t5 == n) {
                i = (s32)t;
            } else if (*(u8 **)(node + 8) != NULL) {
                i = ((u8 *)*(u8 **)(node + 8))[(s32)t];
            } else {
                found = 0;
                lo = 0;
                hi0 = t5 - 2;
                hi = hi0;
                i = hi0;
                if (hi0 >= 0) {
                    key = (s32)t;
                    times = *(u16 **)(node + 0xC);
                    do {
                        t3 = (lo + hi) / 2;
                        if (key < (s32)times[t3]) {
                            hi = t3 - 1;
                        } else if (key < (s32)times[t3 + 1]) {
                            found = 1;
                        } else {
                            lo = t3 + 1;
                        }
                    } while (hi >= lo && found == 0);
                }
                if (found != 0) {
                    i = t3;
                } else {
                    i = hi0;
                }
            }
            j = i + 1;
            if (t5 == j) {
                j = t5 - 1;
            }
            times = *(u16 **)(node + 0xC);
            wa = (f32)(u32)times[i];
            wb = (f32)(u32)times[j];
            if (wb == wa) {
                ft5 = 1.0f;
                fs0 = 0.0f;
            } else {
                ft5 = (wb - t) * (1.0f / (wb - wa));
                fs0 = 1.0f - ft5;
            }

            tab = *(u8 **)(node + 0x18);
            if (tab != NULL && s4 != NULL) {
                vj = (f32 *)(tab + j * 16);
                vi = (f32 *)(tab + i * 16);
                o = (f32 *)s0;
                o[0] = vj[0] * fs0 + vi[0] * ft5;
                o[1] = vj[1] * fs0 + vi[1] * ft5;
                o[2] = vj[2] * fs0 + vi[2] * ft5;
                o[3] = vj[3] * fs0 + vi[3] * ft5;
                if ((*(u8 **)(node + 0x1C))[i] != 0) {
                    sq = (o[3] * o[3]) + (((o[0] * o[0]) + (o[1] * o[1])) + (o[2] * o[2]));
                    ret = func_8022AA40(sq, o[1], (s32)tab, i, j);
                    if (ret != 0.0f) {
                        inv = 1.0f / ret;
                        o[0] = o[0] * inv;
                        o[1] = o[1] * inv;
                        o[2] = o[2] * inv;
                        o[3] = o[3] * inv;
                    }
                }
            } else if (s4 != NULL) {
                o = (f32 *)s0;
                o[0] = 0.0f;
                o[1] = 0.0f;
                o[2] = 0.0f;
                o[3] = 1.0f;
            }

            tab = *(u8 **)(node + 0x10);
            if (tab != NULL && *(u8 **)(arg0 + 4) != NULL) {
                vj = (f32 *)(tab + j * 12);
                vi = (f32 *)(tab + i * 12);
                o = (f32 *)s1;
                o[0] = vj[0] * fs0 + vi[0] * ft5;
                o[1] = vj[1] * fs0 + vi[1] * ft5;
                o[2] = vj[2] * fs0 + vi[2] * ft5;
            } else if (*(u8 **)(arg0 + 4) != NULL) {
                o = (f32 *)s1;
                o[0] = 0.0f;
                o[1] = 0.0f;
                o[2] = 0.0f;
            }

            tab = *(u8 **)(node + 0x14);
            if (tab != NULL && *(u8 **)(arg0 + 8) != NULL) {
                vj = (f32 *)(tab + j * 12);
                vi = (f32 *)(tab + i * 12);
                o = (f32 *)s2;
                o[0] = vj[0] * fs0 + vi[0] * ft5;
                o[1] = vj[1] * fs0 + vi[1] * ft5;
                o[2] = vj[2] * fs0 + vi[2] * ft5;
            } else if (*(u8 **)(arg0 + 8) != NULL) {
                o = (f32 *)s2;
                o[0] = 1.0f;
                o[1] = 1.0f;
                o[2] = 1.0f;
            }

            s6 += 1;
            s0 += 0x10;
            s6[-1] = (u8)*(u16 *)(node + 4);
            s1 += 0xC;
            s2 += 0xC;
            arg0[0x10] = arg0[0x10] + 1;
            node = *(u8 **)node;
        } while (node != NULL);
    }
}
