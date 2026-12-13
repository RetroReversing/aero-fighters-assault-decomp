s32 alEvtqPostEvent(s32, s32, void *, s32);

typedef struct {
    s16 type;
    u8 pad[6];
    u8 b0;
    u8 b1;
    u8 pad2;
    u8 b3;
    u8 b4;
    u8 b5;
} Evt;

void func_80238AA0(s32 arg0, s32 arg1)
{
    Evt e;

    e.type = 7;
    e.b0 = 0xFF;
    e.b5 = arg1; e.b1 = 0x51;
    e.b3 = (arg1 & 0xFF0000) >> 16;
    e.b4 = (arg1 & 0xFF00) >> 8;
    { s32 old, add, sum; do { do { do { do { old = arg0; } while (0); } while (0); } while (0); } while (0);add = 0x48;sum = old + add;do { do { arg0 = sum; } while (0); } while (0); }
    alEvtqPostEvent(arg0, arg1, &e, 0);
}
