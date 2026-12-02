extern s32 nuContPakInitialized;
extern s32 nuSiMesgQueue;

/* Asks the SI thread to repair the controller pak pakId and waits for its reply, if the controller library is initialised. */
void nuContPakRepairId(s32 pakId)
{
    s32 replyQueue[6];
    struct {
        s16 type;
        s16 pad;
        s32 replyQueue;
        s32 pakId;
    } request;
    s32 replyMsg;

    if (nuContPakInitialized) {
        osCreateMesgQueue(replyQueue, &replyMsg, 1);
        request.pakId = pakId;
        request.type = 0x2008;
        request.replyQueue = (s32)replyQueue;
        osSendMesg(&nuSiMesgQueue, &request, 1);
        osRecvMesg(replyQueue, NULL, 1);
    }
}
