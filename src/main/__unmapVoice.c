#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; } Node;

/* Unlinks a voice from the driver's mapped-voice list (offset 0x64 head, 0x68 tail) and pushes its node onto the free list at 0x6C. */ void __unmapVoice(u8 *driver, s32 voice) {
    Node *prev;
    Node *node;
    u8 *nodeVoice;

    prev = NULL;
    node = *(Node **)(driver + 0x64);
    if (node == NULL) {
        return;
    }
    nodeVoice = (u8 *)node + 4;
    do {
        if ((s32)nodeVoice == voice) {
            if (prev != NULL) {
                prev->next = node->next;
            } else {
                *(Node **)(driver + 0x64) = node->next;
            }
            if (node == *(Node **)(driver + 0x68)) {
                *(Node **)(driver + 0x68) = prev;
            }
            node->next = *(Node **)(driver + 0x6C);
            *(Node **)(driver + 0x6C) = node;
            return;
        }
        prev = node;
        node = node->next;
        nodeVoice = (u8 *)node + 4;
    } while (node != NULL);
}

