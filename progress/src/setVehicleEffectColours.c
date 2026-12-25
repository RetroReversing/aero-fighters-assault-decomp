extern "C" f32 f32Sqrt(f32);
struct Colour16 {
    s16 r, g, b, a;
    void set(f32 fr, f32 fg, f32 fb, f32 fa) {
        r = (s32) (fr * 255.0f);
        g = (s32) (fg * 255.0f);
        b = (s32) (fb * 255.0f);
        a = (s32) (fa * 255.0f);
    }
};
struct Emitter {
    u8 pad0[0x166];
    s16 r, g, b;
    u8 pad16C[0x17A - 0x16C];
    s16 mode;
    f32 scale;
    u8 pad180[0x258 - 0x180];
    void setColour(f32 fr, f32 fg, f32 fb) {
        r = (s32) (fr * 255.0f);
        g = (s32) (fg * 255.0f);
        b = (s32) (fb * 255.0f);
    }
    void setMode(s16 m, f32 s) { mode = m; scale = s; }
};
struct Trail {
    u8 pad0[0x166];
    Colour16 start;
    u8 pad16E[0x17A - 0x16E];
    s16 mode;
    u8 pad17C[0x1D0 - 0x17C];
    Colour16 end;
    u8 pad1D8[4];
    void setColours(f32 r, f32 g, f32 b, f32 a, f32 r2, f32 g2, f32 b2, f32 a2) {
        start.set(r, g, b, a);
        mode = 1;
        end.set(r2, g2, b2, a2);
    }
};
struct Effects {
    Emitter emitters[5];
    u8 padBB8[0xF0];
    Trail trails[5];
};
extern "C" void setVehicleEffectColours(Effects *fx, f32 colAR, f32 colAG, f32 colAB, f32 colBR, f32 colBG, f32 colBB) {
    s32 idx;

    // Trails alternate which colour starts and which ends; every trail uses full alpha.
    for (idx = 0; idx < 5; idx++) {
        if (idx % 2 == 0) {
            fx->trails[idx].start.set(colAR, colAG, colAB, 1.0f);
            fx->trails[idx].mode = 1;
            fx->trails[idx].end.set(colBR, colBG, colBB, 1.0f);
        } else {
            fx->trails[idx].end.set(colAR, colAG, colAB, 1.0f);
            fx->trails[idx].start.set(colBR, colBG, colBB, 1.0f);
            fx->trails[idx].mode = 1;
        }
    }
    // Each emitter gets the square root of the first colour and mode 3 at half scale.
    for (idx = 0; idx < 5; idx++) {
        f32 emitR = f32Sqrt(colAR);
        f32 emitG = f32Sqrt(colAG);
        f32 emitB = f32Sqrt(colAB);
        fx->emitters[idx].setColour(emitR, emitG, emitB);
        fx->emitters[idx].setMode(3, 0.5f);
    }
    // The extra emitter sits just past the emitter array and uses the raw first colour.
    ((Emitter *) ((u8 *) fx + 0xBB8))->setColour(colAR, colAG, colAB);
    ((Emitter *) ((u8 *) fx + 0xBB8))->setMode(3, 0.5f);
}
