#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
    s32 id;
} Node;

extern Node nuSiClientList;
s32 swapInterruptEnable(s32);

/* Appends a client node to the SI callback list unless one with this id is already registered; interrupts are off while linking. */ void nuSiCallBackAdd(Node *client, s32 clientId)
{
    Node *prev;
    Node *cur;
    s32 savedIntr;

    cur = &nuSiClientList;
    if (cur != NULL)
    {
        do
        {
            if (cur->id == clientId)
            {
                return;
            }
            prev = cur;
            cur = prev->next;
        } while (cur != NULL);
    }
    savedIntr = swapInterruptEnable(1);
    client->next = prev->next;
    client->id = clientId;
    prev->next = client;
    swapInterruptEnable(savedIntr);
}

