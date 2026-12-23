s32 debugPrintf();
s32 getVehicleActive();
s32 isVehicleFlagClear();
extern u8 D_8032623C[];
typedef struct Veh { u8 pad[0xF9]; u8 flag; } Veh;
typedef struct Obj {
    u8 pad0[0x6EEC];
    Veh *b[4];
    u8 nb;
    u8 pad2[0x6F94 - 0x6EFD];
    Veh *a[4];
    u8 pad3[0x14];
    u8 na;
} Obj;

void func_802AB668(Obj *arg0, s32 arg1)
{
    s32 i;
    Veh *v;
    switch (arg1) {
    case 1:
    case 3:
        for (i = 0; i < arg0->na; i++) {
            if (arg0->a[i] != NULL && getVehicleActive(arg0->a[i]) != 0 && isVehicleFlagClear(arg0->a[i]) != 0) {
                v = arg0->a[i]; v->flag = 1;
            }
        }
        break;
    case 2:
    case 4:
        for (i = 0; i < arg0->nb; i++) {
            if (arg0->b[i] != NULL && getVehicleActive(arg0->b[i]) != 0 && isVehicleFlagClear(arg0->b[i]) != 0) {
                v = arg0->b[i]; v->flag = 1;
            }
        }
        break;
    default:
        debugPrintf(D_8032623C);
        break;
    }
}
