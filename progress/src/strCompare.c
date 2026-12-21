s32 strLen(u8 *s);

/* Compares two NUL-terminated strings: shorter string sorts first; returns -1, 0 or 1. */ s32 strCompare(u8 *str1, u8 *str2) {
    s32 len1;
    s32 len2;
    s32 i;

    len1 = strLen(str1);
    len2 = strLen(str2);
    if (len1 < len2) {
        return -1;
    }
    if (len2 < len1) {
        return 1;
    }
    for (i = 0; i < len1; i++) {
        if (*str1 < *str2) {
            return -1;
        }
        if (*str2 < *str1) {
            return 1;
        }
        str1++;
        str2++;
    }
    return 0;
}
