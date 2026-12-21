f32 mathSinf(f32);
extern f32 sSinTable[];

/* Fills the quarter-wave sine table: 16 entries at pi/32 steps, then 1.0 at the end. */ void initSinTable(void) {
    s16 index;
    f32 angle = 0.0f;
    for (index = 0; ; ) {
        sSinTable[index] = mathSinf(angle);
        index++;
        angle += 0.09817477f;
        if (index >= 16) break;
    }
    sSinTable[16] = 1.0f;
}
