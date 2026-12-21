s32 debugPrintf();
s32 getVehicleActive();
s32 isVehicleFlagClear();
extern u8 D_8032623C[];

void func_802AB668(u8 *arg0, s32 arg1)
{
    s32 i;
    u8 **p;
    s32 count;

    switch (arg1) {
    case 1:
    case 3:
        i = 0;
        p = (u8 **) arg0;
        count = arg0[0x6FB8];
        if (count > 0) {
            do {
                if ((p[0x6F94 / 4] != NULL) && (getVehicleActive(p[0x6F94 / 4]) != 0) && (isVehicleFlagClear(p[0x6F94 / 4]) != 0)) {
                    p[0x6F94 / 4][0xF9] = 1;
                }
                i++;
                p++;
            } while (i < arg0[0x6FB8]);
        }
        return;
    case 2:
    case 4:
        i = 0;
        p = (u8 **) arg0;
        count = arg0[0x6EFC];
        if (count > 0) {
            do {
                if ((p[0x6EEC / 4] != NULL) && (getVehicleActive(p[0x6EEC / 4]) != 0) && (isVehicleFlagClear(p[0x6EEC / 4]) != 0)) {
                    p[0x6EEC / 4][0xF9] = 1;
                }
                i++;
                p++;
            } while (i < arg0[0x6EFC]);
        }
        break;
    case 5:
        break;
    default:
        debugPrintf(D_8032623C);
        break;
    }
}
