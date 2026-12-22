/* Stores a 16-bit value at offset 0x16 of an object (field meaning not yet known; no direct callers). */ void setObjShortField16(char *obj, int value) { *(short *)(obj + (22)) = value; }
