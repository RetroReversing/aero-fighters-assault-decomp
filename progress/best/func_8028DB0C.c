s32 func_8028C3E0();

void func_8028DB0C(s8 *arg0, f32 *arg1) {
    f32 *a3 = arg1;
    s8 *t1 = arg0;
    s8 *a2 = arg0;
    f32 *t2 = arg1;
    s32 t0 = 0;
    s32 a1;
    s32 a0;
    f32 *v1;
    s8 *v0;

    t0 += 1;
    /*__repair_chain_scope*/do { a0 = a1 << 2;
    a1 = 1; } while (0);
    /*__repair_chain_scope*/do { v1 = (f32 *)((s8 *)a3 + a0); } while (0);
    *(f32 *)(t1 + 0x1D4) = *t2;
    if (t0 != 4) {
        do {
            v0 = a2 + a0;
            *(f32 *)(v0 + 0x1D4) = v1[0];
            *(f32 *)(v0 + 0x1D8) = v1[1];
            a1 = 1;
            a0 = a1 << 2;
            *(f32 *)(v0 + 0x1DC) = v1[2];
            t0 += 1;
            a3 += 5;
            *(f32 *)(v0 + 0x1E0) = v1[3];
            t2 += 5;
            a2 += 0x14;
            t1 += 0x14;
            *(f32 *)(t1 + 0x1D4) = *t2;
            v1 = (f32 *)((s8 *)a3 + a0);
        } while (t0 != 4);
    }
    v0 = a2 + a0;
    *(f32 *)(v0 + 0x1D4) = v1[0];
    *(f32 *)(v0 + 0x1D8) = v1[1];
    t1 += 0x14;
    a2 += 0x14;
    *(f32 *)(v0 + 0x1DC) = v1[2];
    t2 += 5;
    a3 += 5;
    *(f32 *)(v0 + 0x1E0) = v1[3];
    func_8028C3E0(arg0, 1, a2, a3);
}
