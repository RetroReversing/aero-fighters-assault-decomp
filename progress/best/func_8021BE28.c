void func_8020672C(s32, f32, u8 *, s32, f32, f32, s32, f64, f64);
s32 allPointsAbovePlane(void *, f32, f32, f32, f32);
void uvModelGetProps(u16, s32, u8 *, s32);
s32 searchFloatTableBelow(void *, f32);
void drawModelEntity(void *, void *, s32);
f32 f32Sqrt(f32);
s32 debugPrintf(void *, u16, u8 *);
extern void *chanState;
extern s32 sDobjsDrawModelNotInDatasetMsg;
extern s32 chanRecords;
extern s32 gEntityTable;
extern s32 gResourceDataBase;
extern s16 gProcessedEntityCount;
extern u16 gEntityCount;

void func_8021BE28(u8 *arg0, s32 arg1) {
    f32 spA0[3];
    s32 s3 = 0;
    s32 s5;
    u16 id;
    u8 *e;
    void *s1;
    u8 *v0;
    f32 x, y, z, dx, dy, dz, d, w;
    s32 r;

    s5 = ((s32)arg0 - chanRecords) / 728;
    if (arg1 == 0) {
        gProcessedEntityCount = 0;
    }
    spA0[2] = *(f32 *)(arg0 + 0xB8);
    spA0[1] = *(f32 *)(arg0 + 0xBC);
    spA0[0] = *(f32 *)(arg0 + 0xC0);
    if ((s32)gEntityCount > 0) {
        do {
            u8 spC7;
            e = (u8 *)(s3 + gEntityTable);
            id = *(u16 *)e;
            if (id == 0xFFFF) goto next;
            if (!(e[8] & 2)) goto next;
            if (e[8] & 4) goto next;
            s1 = *(void **)(*(u8 **)((u8 *)chanState + 0x1C) + id * 4);
            if (s1 == NULL) {
                u8 spC7b;
                debugPrintf(&sDobjsDrawModelNotInDatasetMsg, id, &spC7b);
                goto next;
            }
            uvModelGetProps(id, 5, &spC7, 0);
            if (spC7 != arg1) goto next;
            v0 = (u8 *)gResourceDataBase + ((*(u16 **)(e + 4))[0] << 6);
            x = *(f32 *)(v0 + 0x30);
            y = *(f32 *)(v0 + 0x34);
            z = *(f32 *)(v0 + 0x38);
            dx = x - spA0[2];
            dy = y - spA0[1];
            dz = z - spA0[0];
            d = f32Sqrt(dx * dx + dy * dy + dz * dz);
            if (d < (*(f32 *)(arg0 + 0x134) + *(f32 *)(e + 0xC))) {
                if ((e[8] & 0x40) || allPointsAbovePlane(arg0 + 0x218, dx, dy, dz, *(f32 *)(e + 0xC)) != 0) {
                    w = *(f32 *)(arg0 + 0x13C);
                    if (w == 1.0f) {
                        r = searchFloatTableBelow(s1, d);
                    } else {
                        r = searchFloatTableBelow(s1, w * d);
                    }
                    if (r == 0xFF) goto next;
                    if (arg1 != 0) {
                        drawModelEntity(e, s1, r & 0xFF);
                        goto next;
                    }
                    if (*((u8 *)(*(u8 **)((u8 *)s1 + 8) + r * 8) + 5) != 0) {
                        ((void (*)(s32, f32, u8 *, s32, f32, f32, s32, f64, f64))func_8020672C)(
                            (*((u8 *)s1 + 0x11) & 1) ? 3 : -3, d, e, s5, x, y, r, (f64)dx, (f64)dy);
                    } else {
                        ((void (*)(s32, f32, u8 *, s32, f32, f32, s32))func_8020672C)(
                            (*((u8 *)s1 + 0x11) & 1) ? 2 : -2, d, e, s5, x, y, r);
                    }
                }
            }
        next:
            s3 += 0x24;
        } while (s3 < gEntityCount * 36);
    }
}
