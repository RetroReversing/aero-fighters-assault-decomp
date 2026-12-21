extern s32 fxRecords;

s32 getFxRecord(s16 arg0) {
    return *(&fxRecords + arg0);
}
