void fxRegisterRecord(void *arg0, f32 arg1);

/* Clears the record's +0xA8 field, sets +0xD0 to -level when level is negative (else 0), then registers the record with fxRegisterRecord. */ void startFxRecord(void *arg0, f32 arg1) {
    *(f32 *)((s8 *)arg0 + 0xA8) = 0.0f;
    if (arg1 < 0.0f) {
        *(f32 *)((s8 *)arg0 + 0xD0) = -arg1;
    } else {
        *(f32 *)((s8 *)arg0 + 0xD0) = 0.0f;
    }
    fxRegisterRecord(arg0, arg1);
}
