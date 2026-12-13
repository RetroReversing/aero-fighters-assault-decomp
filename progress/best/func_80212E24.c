s32 func_802160EC(void *, f32, f32, s32, f32 *, f32 *, s32 *, u16 *, u16 *, s32);
s32 func_80216464(f32, f32, s32, s32, f32, f32, f32);
s32 func_80216BD8(f32, f32, s32, void *, f32);
s32 func_80231A24(f32, f32, char *);
extern void *gChanState;
extern char sUvSobjGetPtNotDefinedMsg[];
extern s32 gLastHitPacked;

struct __table_0_void_p { void * a[1]; };
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x14];
    s32 m1C;
} Rec_func_80212E24_gChanState;
typedef struct {
    char pad0[0x14];
    u16 m14;
    char pad16[0x12];
    void *m28;
} Rec_func_80212E24_s0;
typedef struct {
    char pad0[0x40];
    void *m40;
    char pad44[0x6];
    u16 m4A;
} Rec_func_80212E24_ph;
typedef struct {
    char pad0[0x10];
    void *m10;
    u16 m14;
    char pad16[0x16];
    f32 m2C;
} Rec_func_80212E24_field3;
typedef struct {
    char pad0[0xC];
    s32 mC;
    f32 m10;
    f32 m14;
    u16 m18;
} Rec_func_80212E24_ent;
typedef struct {
    char pad0[0x11];
    u8 m11;
    char pad12[0xA];
    f32 m1C;
} Rec_func_80212E24_s1;

s32 func_80212E24(s32 arg0, f32 arg1, f32 arg2, s32 arg3)
{
    void *s0;
    void *ph;
    void *ent;
    void *s1;
    u16 sp74;
    u16 sp76;
    f32 sp70;
    f32 sp6C;
    s32 sp68;
    s32 i = 0;
    u32 cnt;
    s32 pad_a[4];

    s0 = ((struct __table_0_void_p *)(((Rec_func_80212E24_gChanState *) gChanState)->m4))->a[arg0];
    if (s0 == NULL) {
        func_80231A24(arg1, arg2, sUvSobjGetPtNotDefinedMsg);
        return -1;
    }
    if (func_802160EC(s0, arg1, arg2, arg3, &sp70, &sp6C, &sp68, &sp74, &sp76, 0) == 0) {
        return -1;
    }
    { s32 __add_a = (s8 *)((Rec_func_80212E24_s0 *) s0)->m28; s32 __add_b = (s32)(((sp74 * 19) << 2)); ph = __add_b + __add_a; }
    s0 = ((Rec_func_80212E24_ph *) ph)->m40;
    if (s0 == NULL) {
        return -1;
    }
    cnt = ((Rec_func_80212E24_s0 *) s0)->m14;
    if (cnt != 0) {
        do {
            ent = (s8 *)((Rec_func_80212E24_field3 *) ((Rec_func_80212E24_ph *) ph)->m40)->m10 + (i << 5);
            if (sp76 & ((Rec_func_80212E24_ent *) ent)->m18) {
                s1 = ((struct __table_0_void_p *)(((Rec_func_80212E24_gChanState *) gChanState)->m1C))->a[*(u16 *)ent];
                if (func_80216464(sp70, sp6C, sp68, ((Rec_func_80212E24_ent *) ent)->mC, ((Rec_func_80212E24_ent *) ent)->m10, ((Rec_func_80212E24_ent *) ent)->m14, ((Rec_func_80212E24_s1 *) s1)->m1C) != 0) {
                    gLastHitPacked = ((((Rec_func_80212E24_ph *) ph)->m4A) << 12) | i;
                    if (((Rec_func_80212E24_s1 *) s1)->m11 & 2) {
                        if (func_80216BD8(sp70, sp6C, sp68, ent, ((Rec_func_80212E24_field3 *) ((Rec_func_80212E24_ph *) ph)->m40)->m2C) >= 0) {
                            return gLastHitPacked;
                        }
                    } else {
                        return gLastHitPacked;
                    }
                }
            }
            i++;
            cnt = ((Rec_func_80212E24_field3 *) ((Rec_func_80212E24_ph *) ph)->m40)->m14;
        } while (i < cnt);
    }
    return -1;
}
