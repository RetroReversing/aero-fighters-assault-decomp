void formatText(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 pad[2];
    s32 idx;
    u8 buf[92];
    s32 ap;
    s32 i;
    s32 w ; s32 spec ;
    s32 l;
    s32 z;
    s32 n;
    
    s32 *s;
    u8 c;
    u8 c2;
    u8 *p;

    ap = (s32)&arg1 + 4;
    idx = 0;
    spec = 0;
    i = 0;
    c = arg1[0];
    if (c == 0) {
        goto end;
    }
do {
    if (spec == 0) {
        if (c == '%') {
            w = -1;
            l = 0;
            z = 0;
            spec = 1;
        } else {
            arg0[idx] = c;
            idx++;
        }
    } else {
        if (c == '-') {
            i++;
            c = arg1[i];
            l = 1;
        }
        if (c == 0) {
            goto end;
        }
        if (c == '0') {
            i++;
            c = arg1[i];
            z = 1;
        }
        if (c != 0) {
            n = 0;
            if (c >= '1' && c < ':') {
                
                for (p = arg1 + i; ; ) {
                    buf[n] = c;
                    c = p[1];
                    i++;
                    p++;
                    n++;
                    if (!(c >= '0' && c < ':')) break;
                }
                buf[n] = 0;
                w = parseDecimalString(buf);
            }
            if (c == 0) {
                goto end;
            }
            if (c == '.') {
                i++;
                c = arg1[i];
                n = 0;
                if (c >= '0' && c < ':') {
                    p = arg1 + i;
                    do {
                        buf[n] = c;
                        c = p[1];
                        i++;
                        p++;
                        n++;
                    } while (c >= '0' && c < ':');
                }
                buf[n] = 0;
            }
            if (c == 0) {
                goto end;
            }
            if (c == 'x') {
                n = *(s32 *)((ap + 3) & ~3);
                ap = ((ap + 3) & ~3) + 4;
                spec = 0;
                formatIntField(n, 0x10, (s32 *)&idx, arg0, w, l, z);
            } else if (c == 'd') {
                n = *(s32 *)((ap + 3) & ~3);
                ap = ((ap + 3) & ~3) + 4;
                spec = 0;
                formatIntField(n, 0xA, (s32 *)&idx, arg0, w, l, z);
            } else if (c == 'b') {
                n = *(s32 *)((ap + 3) & ~3);
                ap = ((ap + 3) & ~3) + 4;
                spec = 0;
                formatIntField(n, 2, (s32 *)&idx, arg0, w, l, z);
            } else if (c == 'f') {
                spec = 0;
                if (ap & 1) {
                    ap += 7;
                } else if (ap & 2) {
                    ap += 10;
                } else {
                    ap = ((ap + 7) & ~7) + 8;
                }
                formatFloatTwoDec((f32)*(f64 *)(ap - 8), (s32 *)&idx, arg0);
            } else if (c == 's') {
                s = *(s32 **)((ap + 3) & ~3);
                ap = ((ap + 3) & ~3) + 4;
                spec = 0;
                do { p = (u8 *)s; } while (0);
                if (*p != 0) {
                    c2 = *p;
                    do {
                        p++;
                        arg0[idx] = c2;
                        idx++;
                        c2 = *p;
                    } while (c2 != 0);
                }
            }
        }
    }
    i++;
    c = arg1[i];
    } while (c != 0);
end:
    arg0[idx] = 0;
}
