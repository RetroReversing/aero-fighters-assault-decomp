#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 scaleByLevelGap(void *, f32, f32, f32);

/* Applies one hit of hitType to target: scales damage by the level gap, drains the matching gauge, and when health runs out clears the first word (returned as prevOwner). */ s32 func_80307E18(void *target, f32 damage, f32 attackerLevel, s32 hitType) {
char *__repair_addr;

    s32 prevOwner;
    f32 dealt;
    f32 totalDamage;

    totalDamage = 0.0f;
    prevOwner = 0;
    switch (hitType) {
    case 1:
        totalDamage = scaleByLevelGap(target, 8.0f, attackerLevel, damage);
__repair_addr = (char *)((s8 *)target + 0x46C);

        *(s32 *)(__repair_addr) = 3;
        break;
    case 2:
        totalDamage = scaleByLevelGap(target, 1.0f, attackerLevel, damage);
        *(s32 *)((s8 *)target + 0x46C) = 3;
        break;
    case 13:
        totalDamage = scaleByLevelGap(target, 8.0f, attackerLevel, damage);
        *(s32 *)((s8 *)target + 0x46C) = 3;
        break;
    case 14:
    case 15:
        totalDamage = scaleByLevelGap(target, 6.0f, attackerLevel, damage);
        *(s32 *)((s8 *)target + 0x46C) = 4;
        break;
    case 16:
        dealt = scaleByLevelGap(target, *(f32 *)((s8 *)target + 0x454), attackerLevel, damage);
        totalDamage = dealt;
        *(f32 *)((s8 *)target + 0x42C) = *(f32 *)((s8 *)target + 0x42C) - dealt;
        if (*(f32 *)((s8 *)target + 0x42C) <= 0.0f && *(f32 *)((s8 *)target + 0x454) != 1.0f) {
            *(f32 *)((s8 *)target + 0x454) = 1.0f;
        }
        *(s32 *)((s8 *)target + 0x46C) = 4;
        break;
    case 17:
        dealt = scaleByLevelGap(target, *(f32 *)((s8 *)target + 0x458), attackerLevel, damage);
        totalDamage = dealt;
        *(f32 *)((s8 *)target + 0x430) = *(f32 *)((s8 *)target + 0x430) - dealt;
        if (*(f32 *)((s8 *)target + 0x430) <= 0.0f && *(f32 *)((s8 *)target + 0x458) != 1.0f) {
            *(f32 *)((s8 *)target + 0x458) = 1.0f;
        }
        *(s32 *)((s8 *)target + 0x46C) = 4;
        break;
    case 9:
        dealt = scaleByLevelGap(target, *(f32 *)((s8 *)target + 0x464), attackerLevel, damage);
        totalDamage = dealt;
        *(f32 *)((s8 *)target + 0x43C) = *(f32 *)((s8 *)target + 0x43C) - dealt;
        if (*(f32 *)((s8 *)target + 0x43C) <= 0.0f && *(f32 *)((s8 *)target + 0x464) != 3.0f) {
            *(f32 *)((s8 *)target + 0x464) = 3.0f;
        }
        *(s32 *)((s8 *)target + 0x46C) = 1;
        break;
    case 10:
        dealt = scaleByLevelGap(target, *(f32 *)((s8 *)target + 0x468), attackerLevel, damage);
        totalDamage = dealt;
        *(f32 *)((s8 *)target + 0x440) = *(f32 *)((s8 *)target + 0x440) - dealt;
        if (*(f32 *)((s8 *)target + 0x440) <= 0.0f && *(f32 *)((s8 *)target + 0x468) != 3.0f) {
            *(f32 *)((s8 *)target + 0x468) = 3.0f;
        }
        *(s32 *)((s8 *)target + 0x46C) = 2;
        break;
    case 11:
        dealt = scaleByLevelGap(target, *(f32 *)((s8 *)target + 0x45C), attackerLevel, damage);
        totalDamage = dealt;
        *(f32 *)((s8 *)target + 0x434) = *(f32 *)((s8 *)target + 0x434) - dealt;
        if (*(f32 *)((s8 *)target + 0x434) <= 0.0f && *(f32 *)((s8 *)target + 0x45C) != 3.0f) {
            *(f32 *)((s8 *)target + 0x45C) = 3.0f;
        }
        *(s32 *)((s8 *)target + 0x46C) = 1;
        break;
    case 12:
        dealt = scaleByLevelGap(target, *(f32 *)((s8 *)target + 0x460), attackerLevel, damage);
        totalDamage = dealt;
        *(f32 *)((s8 *)target + 0x438) = *(f32 *)((s8 *)target + 0x438) - dealt;
        if (*(f32 *)((s8 *)target + 0x438) <= 0.0f && *(f32 *)((s8 *)target + 0x460) != 3.0f) {
            *(f32 *)((s8 *)target + 0x460) = 3.0f;
        }
        *(s32 *)((s8 *)target + 0x46C) = 2;
        break;
    case 18:
    case 19:
    case 20:
        dealt = scaleByLevelGap(target, *(f32 *)((s8 *)target + 0x44C), attackerLevel, damage);
        totalDamage = dealt;
        *(f32 *)((s8 *)target + 0x424) = *(f32 *)((s8 *)target + 0x424) - dealt;
        if (*(f32 *)((s8 *)target + 0x424) <= 0.0f && *(f32 *)((s8 *)target + 0x44C) != 4.0f) {
            *(f32 *)((s8 *)target + 0x44C) = 4.0f;
        }
        *(s32 *)((s8 *)target + 0x46C) = 1;
        break;
    case 30:
    case 31:
    case 32:
        dealt = scaleByLevelGap(target, *(f32 *)((s8 *)target + 0x450), attackerLevel, damage);
        totalDamage = dealt;
        *(f32 *)((s8 *)target + 0x428) = *(f32 *)((s8 *)target + 0x428) - dealt;
        if (*(f32 *)((s8 *)target + 0x428) <= 0.0f && *(f32 *)((s8 *)target + 0x450) != 4.0f) {
            *(f32 *)((s8 *)target + 0x450) = 4.0f;
        }
        *(s32 *)((s8 *)target + 0x46C) = 2;
        break;
    case 24:
    case 25:
    case 26:
        dealt = scaleByLevelGap(target, *(f32 *)((s8 *)target + 0x444), attackerLevel, damage);
        totalDamage = dealt;
        *(f32 *)((s8 *)target + 0x41C) = *(f32 *)((s8 *)target + 0x41C) - dealt;
        if (*(f32 *)((s8 *)target + 0x41C) <= 0.0f && *(f32 *)((s8 *)target + 0x444) != 4.0f) {
            *(f32 *)((s8 *)target + 0x444) = 4.0f;
        }
        *(s32 *)((s8 *)target + 0x46C) = 1;
        break;
    case 36:
    case 37:
    case 38:
        dealt = scaleByLevelGap(target, *(f32 *)((s8 *)target + 0x448), attackerLevel, damage);
        totalDamage = dealt;
        *(f32 *)((s8 *)target + 0x420) = *(f32 *)((s8 *)target + 0x420) - dealt;
        if (*(f32 *)((s8 *)target + 0x420) <= 0.0f && *(f32 *)((s8 *)target + 0x448) != 4.0f) {
            *(f32 *)((s8 *)target + 0x448) = 4.0f;
        }
        *(s32 *)((s8 *)target + 0x46C) = 2;
        break;
    case 3:
    case 4:
    case 5:
        totalDamage = scaleByLevelGap(target, 1.0f, attackerLevel, damage);
        *(s32 *)((s8 *)target + 0x46C) = 1;
        break;
    case 6:
    case 7:
    case 8:
        totalDamage = scaleByLevelGap(target, 1.0f, attackerLevel, damage);
        *(s32 *)((s8 *)target + 0x46C) = 2;
        break;
    }
    *(f32 *)((s8 *)target + 0x4C) = *(f32 *)((s8 *)target + 0x4C) - totalDamage;
    if (*(f32 *)((s8 *)target + 0x4C) < 2.0f) {
        *(u8 *)((s8 *)target + 0x470) = 1;
        if (*(u8 *)((s8 *)target + 0x364) == 2) {
            *(f32 *)((s8 *)target + 0x4C) = 2.0f;
        }
        prevOwner = *(s32 *)target;
        *(s32 *)target = 0;
        *(u8 *)((s8 *)target + 0x47C) = 1;
    }
    return prevOwner;
}

