#include "decompdecomp_sync_e7b5d318ae08d2e73856.h"
#line 1 "func.c"
/* Same-name source lead: __osPfsGetNextPage in Battle for Naboo; verified ROM source. Destination verification required. */
s32 func_80239570(OSPfs* pfs, u8* bank, OSInode* inode,
                       OSInodeUnit* page) {
    s32 result;

    if (page->inode.bank != *bank) {
        *bank = page->inode.bank;
        result = __osPfsRWInode(pfs, inode, 0, *bank);
        if (result != 0) {
            return result;
        }
    }
    *page = inode->inode_page[page->inode.page];
    if (!(( *page).ipage >= (pfs)->inode_start_page &&                         ( *page).inode.bank < (pfs)->banks && ( *page).inode.page > 0 &&       ( *page).inode.page < 128) ) {
        if (page->ipage == 1) {
            return 5;
        }
        return 3;
    }
    return 0;
}

