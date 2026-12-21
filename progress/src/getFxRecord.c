extern s32 fxRecords;

/* Returns the fx record word at the given index of the fxRecords table. */ s32 getFxRecord(s16 index) {
    return *(&fxRecords + index);
}
