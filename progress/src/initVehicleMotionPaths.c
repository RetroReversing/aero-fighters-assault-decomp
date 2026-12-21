/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK addToSlotTable(s32, void *);                 /* extern */
M2C_UNK setupActorMotion(void *, M2C_UNK);             /* extern */
M2C_UNK setPathPoint(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK setVehicleVelocityChecked(void *, M2C_UNK);             /* extern */

/* Sets up the seven motion-path sub-objects (0x6A0 bytes apart from +0x152C): each gets its motion, five path points, a play command, a velocity, and is added to the vehicle's slot table. Returns 1. */ s32 initVehicleMotionPaths(u8 *vehicle) {
    f32 pathSpeed = 250.0f;

    setupActorMotion((vehicle + 0x152C), 0x68);
    setPathPoint((vehicle + 0x152C), 0, 0x457A0000, 0x44FA0000, pathSpeed);
    setPathPoint((vehicle + 0x152C), 1, 0x450E8000, 0x42200000, pathSpeed);
    setPathPoint((vehicle + 0x152C), 2, 0x44BB8000, 0xC2D20000, pathSpeed);
    setPathPoint((vehicle + 0x152C), 3, 0xC45D4000, 0x44610000, pathSpeed);
    setPathPoint((vehicle + 0x152C), 4, 0xC4910000, 0x44654000, pathSpeed);
    M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x16CC), M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x16CC), s16 *, 0xB0) + vehicle + 0x152C, 5);
    setVehicleVelocityChecked((vehicle + 0x152C), 0x41000000);
    addToSlotTable(M2C_FIELD(vehicle, s32 *, 0x14), (vehicle + 0x152C));
    setupActorMotion((vehicle + 0x1BCC), 0x68);
    setPathPoint((vehicle + 0x1BCC), 0, 0x457A0000, 0x44B28000, pathSpeed);
    setPathPoint((vehicle + 0x1BCC), 1, 0x450C8000, 0xC2D20000, pathSpeed);
    setPathPoint((vehicle + 0x1BCC), 2, 0x44B28000, 0xC35B0000, pathSpeed);
    setPathPoint((vehicle + 0x1BCC), 3, 0xC4778000, 0x4446C000, pathSpeed);
    setPathPoint((vehicle + 0x1BCC), 4, 0xC49A2000, 0x444AC000, pathSpeed);
    M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x1D6C), M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x1D6C), s16 *, 0xB0) + vehicle + 0x1BCC, 5);
    setVehicleVelocityChecked((vehicle + 0x1BCC), 0x41000000);
    addToSlotTable(M2C_FIELD(vehicle, s32 *, 0x14), (vehicle + 0x1BCC));
    setupActorMotion((vehicle + 0x226C), 0x68);
    setPathPoint((vehicle + 0x226C), 0, 0x457A0000, 0xC4548000, pathSpeed);
    setPathPoint((vehicle + 0x226C), 1, 0x450A7000, 0xC43A8000, pathSpeed);
    setPathPoint((vehicle + 0x226C), 2, 0x44C1C000, 0xC43A8000, pathSpeed);
    setPathPoint((vehicle + 0x226C), 3, 0xC4798000, 0x43320000, pathSpeed);
    setPathPoint((vehicle + 0x226C), 4, 0xC4A04000, 0x43420000, pathSpeed);
    M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x240C), M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x240C), s16 *, 0xB0) + vehicle + 0x226C, 5);
    setVehicleVelocityChecked((vehicle + 0x226C), 0x41000000);
    addToSlotTable(M2C_FIELD(vehicle, s32 *, 0x14), (vehicle + 0x226C));
    setupActorMotion((vehicle + 0x290C), 0x68);
    setPathPoint((vehicle + 0x290C), 0, 0x457A0000, 0xC517A000, pathSpeed);
    setPathPoint((vehicle + 0x290C), 1, 0x450C8000, 0xC46D8000, pathSpeed);
    setPathPoint((vehicle + 0x290C), 2, 0x44C8C000, 0xC4694000, pathSpeed);
    setPathPoint((vehicle + 0x290C), 3, 0xC480C000, 0x42400000, pathSpeed);
    setPathPoint((vehicle + 0x290C), 4, 0xC49F4000, 0x42820000, pathSpeed);
    M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x2AAC), M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x2AAC), s16 *, 0xB0) + vehicle + 0x290C, 5);
    setVehicleVelocityChecked((vehicle + 0x290C), 0x41000000);
    addToSlotTable(M2C_FIELD(vehicle, s32 *, 0x14), (vehicle + 0x290C));
    setupActorMotion((vehicle + 0x2FAC), 0x68);
    setPathPoint((vehicle + 0x2FAC), 0, 0x458A4800, 0xC3F28000, 200.0f);
    setPathPoint((vehicle + 0x2FAC), 1, 0x454EC000, 0xC3830000, 200.0f);
    setPathPoint((vehicle + 0x2FAC), 2, 0x45212000, 0xC3F90000, 200.0f);
    setPathPoint((vehicle + 0x2FAC), 3, 0xC48FC000, 0x439C8000, 200.0f);
    setPathPoint((vehicle + 0x2FAC), 4, 0xC55D5000, 0x439C8000, 200.0f);
    M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x314C), M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x314C), s16 *, 0xB0) + vehicle + 0x2FAC, 5);
    setVehicleVelocityChecked((vehicle + 0x2FAC), 0x41000000);
    addToSlotTable(M2C_FIELD(vehicle, s32 *, 0x14), (vehicle + 0x2FAC));
    setupActorMotion((vehicle + 0x364C), 0x69);
    setPathPoint((vehicle + 0x364C), 0, 0x45561000, 0xC4B9A000, 200.0f);
    setPathPoint((vehicle + 0x364C), 1, 0x45104000, 0xC49DC000, 200.0f);
    setPathPoint((vehicle + 0x364C), 2, 0x44C54000, 0xC4BB4000, 200.0f);
    setPathPoint((vehicle + 0x364C), 3, 0xC3160000, 0xC42BC000, 200.0f);
    setPathPoint((vehicle + 0x364C), 4, 0xC51ED000, 0xC42BC000, 200.0f);
    M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x37EC), M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x37EC), s16 *, 0xB0) + vehicle + 0x364C, 5);
    setVehicleVelocityChecked((vehicle + 0x364C), 0x41000000);
    addToSlotTable(M2C_FIELD(vehicle, s32 *, 0x14), (vehicle + 0x364C));
    setupActorMotion((vehicle + 0x3CEC), 0x69);
    setPathPoint((vehicle + 0x3CEC), 0, 0x45561000, 0x4400C000, 200.0f);
    setPathPoint((vehicle + 0x3CEC), 1, 0x45104000, 0x44388000, 200.0f);
    setPathPoint((vehicle + 0x3CEC), 2, 0x44C54000, 0x43FB0000, 200.0f);
    setPathPoint((vehicle + 0x3CEC), 3, 0xC3160000, 0x44A42000, 200.0f);
    setPathPoint((vehicle + 0x3CEC), 4, 0xC51ED000, 0x44A42000, 200.0f);
    M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x3E8C), M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x3E8C), s16 *, 0xB0) + vehicle + 0x3CEC, 5);
    setVehicleVelocityChecked((vehicle + 0x3CEC), 0x41000000);
    addToSlotTable(M2C_FIELD(vehicle, s32 *, 0x14), (vehicle + 0x3CEC));
    setupActorMotion((vehicle + 0x438C), 0x69);
    setPathPoint((vehicle + 0x438C), 0, 0x45179000, 0xC3F28000, 200.0f);
    setPathPoint((vehicle + 0x438C), 1, 0x44A38000, 0xC3830000, 200.0f);
    setPathPoint((vehicle + 0x438C), 2, 0x44108000, 0xC3F90000, 200.0f);
    setPathPoint((vehicle + 0x438C), 3, 0xC48FC000, 0x439C8000, 200.0f);
    setPathPoint((vehicle + 0x438C), 4, 0xC55D5000, 0x439C8000, 200.0f);
    M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x452C), M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(M2C_FIELD(vehicle, M2C_UNK **, 0x452C), s16 *, 0xB0) + vehicle + 0x438C, 5);
    setVehicleVelocityChecked((vehicle + 0x438C), 0x41000000);
    addToSlotTable(M2C_FIELD(vehicle, s32 *, 0x14), (vehicle + 0x438C));
    return 1;
}
