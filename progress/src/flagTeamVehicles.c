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

/* Marks each active vehicle in one team's list (red or blue) with flag 1 when its flag is clear; logs an error for any other team id. */ void flagTeamVehicles(Obj *group, s32 team)
{
    s32 i;
    Veh *veh;
    switch (team) {
    case 1:
    case 3:
        for (i = 0; i < group->na; i++) {
            if (group->a[i] != NULL && getVehicleActive(group->a[i]) != 0 && isVehicleFlagClear(group->a[i]) != 0) {
                veh = group->a[i]; veh->flag = 1;
            }
        }
        break;
    case 2:
    case 4:
        for (i = 0; i < group->nb; i++) {
            if (group->b[i] != NULL && getVehicleActive(group->b[i]) != 0 && isVehicleFlagClear(group->b[i]) != 0) {
                veh = group->b[i]; veh->flag = 1;
            }
        }
        break;
    default:
        debugPrintf(D_8032623C);
        break;
    }
}
