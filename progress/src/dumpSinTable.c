void debugPrintf(void *, f64);
extern s32 sSinTableDumpFmt;
extern f32 sSinTable[];
/* Debug helper: prints the 16 entries of the sine table, one per line, using sSinTableDumpFmt. */ void dumpSinTable(void)
{
    s16 entryIdx;
    for (entryIdx = 0; entryIdx < 0x10; entryIdx++) {
        debugPrintf(&sSinTableDumpFmt, (f64)sSinTable[entryIdx]);
    }
}
