#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
struct ALLink { struct ALLink *next; struct ALLink **prev; };

/* Pushes node onto the front of a doubly linked list whose head pointer is *head. */
void alLink(struct ALLink *node, struct ALLink **head) {
    node->next = *head;
    node->prev = head;
    if (*head) {
        (*head)->prev = (struct ALLink **)node;
    }
    *head = node;
}

