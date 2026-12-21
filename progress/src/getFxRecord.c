extern s32 gFxRecords;

s32 getFxRecord(s16 arg0) {
    return *(&gFxRecords + arg0);
}
