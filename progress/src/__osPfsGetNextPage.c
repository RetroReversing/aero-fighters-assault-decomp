/* Same-name source lead: __osPfsGetNextPage in Battle for Naboo; verified ROM source. Destination verification required. */
/* Follows the inode page chain to the next page of a controller pak file, switching banks when needed; returns 0 on success or a PFS error code. */ s32 __osPfsGetNextPage(OSPfs* pfs, u8* bank, OSInode* inode,
                       OSInodeUnit* page) {
    s32 err;

    if (page->inode.bank != *bank) {
        *bank = page->inode.bank;
        err = __osPfsRWInode(pfs, inode, 0, *bank);
        if (err != 0) {
            return err;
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
