extern "C" {
u8 sumMaskedBits(u8 count, u8 mask);
extern u8 D_80348BAD;
extern u8 D_80348BAF;
extern u8 D_80348BB0;
extern u8 D_80348BB1;
extern u8 D_80348BB3;
extern u8 D_80348BB4;
}
extern "C" u8 func_8030A56C(u8 kind, u8 count) {
    f32 lost;
    f32 score = 0.0f;

    if (kind == 1) {
        lost = sumMaskedBits(count, D_80348BAF);
        f32 done = sumMaskedBits(count, D_80348BB3);
        score = count * (1.0f - lost) * (1.5 + done) * 2.0;
    } else if (kind == 4) {
        lost = sumMaskedBits(count, D_80348BB0);
        f32 done = sumMaskedBits(count, D_80348BB4);
        f32 extra = (D_80348BB4 & 2) * 1.2;
        score = count * (1.0f - lost) * (2.0f + done) * 2.0f + extra;
    } else if (kind == 3) {
        lost = sumMaskedBits(count, D_80348BAD);
        f32 done = sumMaskedBits(count, D_80348BB1);
        score = count * (1.0f - lost) * (3.0f + done) * 2.0f;
    }
    u8 r = (score >= 3.0f) ? 1 : 0;
    return r;
}
