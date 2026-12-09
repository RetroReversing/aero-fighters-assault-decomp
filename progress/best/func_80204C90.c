s32 alClose();
s32 func_80204E0C();
s32 func_80205010();
s32 func_8022CA14();
s32 func_8022D560();
s32 osRecvMesg();
extern char D_80257628[];
extern char D_802577F0[];
extern char D_80257828[];
extern char D_80257860[];
extern u32 D_8025B8C0;
extern char D_8025B8F8[];
extern char D_80281218[];

typedef struct { short field_0; unsigned char pad_2[2]; int field_4; } __repair_record_sp54;
void func_80204C90(s32 arg0, f32 unused_parameter) {
    s32 var_s0;
    s32 sp48[3];
    void *sp54;
    s32 pad_x;
    register s16 temp_v0;

    register s32 var_s1;

    var_s1 = 0;
    sp54 = NULL;
    var_s0 = 0;
    osRecvMesg(arg0, D_8025B8F8, &sp54, 1);
    do { func_8022CA14(D_80281218, &sp48, D_802577F0); } while (0);
    do {
        osRecvMesg(D_802577F0, &sp54);
        do { func_8022D560(0, 0x29); } while (0);
        temp_v0 = (((__repair_record_sp54*)sp54)->field_0);
        switch (temp_v0) {
        case 4:
            break;
        case 1:
            if (func_80204E0C((*(s32 *)((char *)((D_80257628 + (((u32) D_8025B8C0 % 3U) * 4))) + 8)), var_s0) != 0) {
                osRecvMesg(D_80257828, &sp54, 1);
                func_80205010((((__repair_record_sp54*)sp54)->field_4));
                var_s0 = (((__repair_record_sp54*)sp54)->field_4);
            }
            break;
        case 10:
            var_s1 = 1;
            break;
        }
    } while ((u32)var_s1 == 0);
    alClose(D_80257860);
}
