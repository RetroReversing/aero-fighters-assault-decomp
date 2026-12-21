void zeroDobjProps(s32); void releaseStageResources(s32, s32); void enableDobjParts(s32); void func_80307D64(s32);
/* Releases the stage resources for an entry, choosing the release routine by the entry's kind byte at 0x1B; the stage state is at 0x78. */ void releaseStageByKind(u8 *entry) {
    switch (entry[0x1B]) {
    case 2: enableDobjParts(*(s32 *)(entry + 0x78)); return;
    case 3: zeroDobjProps(*(s32 *)(entry + 0x78)); return;
    case 1: releaseStageResources(*(s32 *)(entry + 0x78), 0x28); return;
    case 0: func_80307D64(*(s32 *)(entry + 0x78)); return;
    }
}
