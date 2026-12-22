s32 isEmitterActive(u32);
u8 getEmitterPoolByte(u32);
void debugPrintf(const char *, ...);
char *getClipEntry(void *, s32);

extern char D_8032A1E8[];
extern char D_8032A20C[];
extern char D_8032A214[];
extern char D_8032A228[];
extern char D_8032A230[];
extern char D_8032A260[];

typedef struct {
    f32 unk0;
    u8 pad4[0x18];
    s16 unk1C;
    u8 pad1E[2];
} SlotEntry;

void func_80302074(SlotEntry *arg0) {
    u8 i; char *s1; char *s2; u8 b;
    debugPrintf(D_8032A1E8);
    for (i = 0; i < 0xFF; i++) {
        if (arg0[i].unk0 >= 0.0f) {
            s1 = getClipEntry(arg0, arg0[i].unk1C);
        } else {
            s1 = D_8032A20C;
        }
        if (isEmitterActive(i)) {
            b = getEmitterPoolByte(i);
            if (b == 0xFF) {
                s2 = D_8032A214;
            } else {
                s2 = getClipEntry(arg0, b);
            }
        } else {
            s2 = D_8032A228;
        }
        debugPrintf(D_8032A230, i, s1, s2);
    }
    debugPrintf(D_8032A260);
}
