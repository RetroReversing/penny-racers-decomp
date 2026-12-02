typedef struct NuScClient {
    struct NuScClient *next;
    void *msgQ;
    u16 eventMask;
} NuScClient;

extern NuScClient *nuScWaitList;
s32 osSendMesg(void *mq, void *msg, s32 flags);

/* Sends the event message to every client on nuScWaitList whose event mask overlaps the message's event bits. */ void nuScEventBroadcast(u16 *eventMsg) {
    NuScClient *client;

    client = nuScWaitList;
    if (client != NULL) {
        do {
            if (client->eventMask & *eventMsg) {
                osSendMesg(client->msgQ, eventMsg, 0);
            }
            client = client->next;
        } while (client != NULL);
    }
}
