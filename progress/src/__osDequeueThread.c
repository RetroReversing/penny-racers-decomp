/* Unlinks a thread from an OS thread queue, the singly linked list whose head is *queue and whose next pointer is the first word of each thread. */
void __osDequeueThread(void **queue, void *thread)
{
    void *cur = *queue;

    while (cur) {
        if (cur == thread) {
            *queue = *(void **)cur;
            return;
        }
        queue = cur;
        cur = *(void **)cur;
    }
}
