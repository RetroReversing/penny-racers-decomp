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
