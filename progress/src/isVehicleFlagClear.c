struct Vehicle {
    u8 pad[0x77C];
    u8 flag;
    u8 isSet() { return flag; }
};

extern "C" u8 isVehicleFlagClear(Vehicle *v) {
    return !v->isSet();
}
