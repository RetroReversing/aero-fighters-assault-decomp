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
extern "C" void func_80289DF8(Effects *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    s32 i;

    for (i = 0; i < 5; i++) {
        if (i % 2 == 0) {
            arg0->trails[i].start.set(arg1, arg2, arg3, 1.0f);
            arg0->trails[i].mode = 1;
            arg0->trails[i].end.set(arg4, arg5, arg6, 1.0f);
        } else {
            arg0->trails[i].end.set(arg1, arg2, arg3, 1.0f);
            arg0->trails[i].start.set(arg4, arg5, arg6, 1.0f);
            arg0->trails[i].mode = 1;
        }
    }
    for (i = 0; i < 5; i++) {
        f32 fr = f32Sqrt(arg1);
        f32 fg = f32Sqrt(arg2);
        f32 fb = f32Sqrt(arg3);
        arg0->emitters[i].setColour(fr, fg, fb);
        arg0->emitters[i].setMode(3, 0.5f);
    }
    ((Emitter *) ((u8 *) arg0 + 0xBB8))->setColour(arg1, arg2, arg3);
    ((Emitter *) ((u8 *) arg0 + 0xBB8))->setMode(3, 0.5f);
}
