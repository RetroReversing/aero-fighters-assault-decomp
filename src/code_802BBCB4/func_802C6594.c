#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct ListNode {
    u8 pad_0[2];
    s16 active;
    s32 value;
    struct ListNode *next;
} ListNode;

/* Walks the list from *head and returns the value of its last node whose active flag is set, or 0 if none. */
s32 func_802C6594(ListNode **head) {
    ListNode *node;
    ListNode *lastActive;

    node = *head;
    lastActive = NULL;
    if (node != NULL) {
        do {
            if (node->active != 0) {
                lastActive = node;
            }
            node = node->next;
        } while (node != NULL);
    }
    if (lastActive != NULL) {
        return lastActive->value;
    }
    return 0;
}

