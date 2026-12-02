typedef struct {
    u16 type;
    u8 pri;
    s8 status;
    void *retQueue;
    s32 dramAddr;
    s32 devAddr;
    s32 size;
} IoMesg;

/* Copies size bytes from the cartridge ROM at romAddr into RAM at ramAddr,
 * waiting until the DMA has finished. */
void dmaRomToRam(s32 romAddr, s32 ramAddr, s32 size) {
    IoMesg ioMsg;
    u32 replyQueue[6];
    u32 replyMsg;
    s32 handle;

    handle = osCartRomInit();
    osCreateMesgQueue(replyQueue, &replyMsg, 1);
    osInvalDCache(ramAddr, size);
    ioMsg.pri = 0;
    ioMsg.retQueue = replyQueue;
    ioMsg.dramAddr = ramAddr;
    ioMsg.devAddr = romAddr;
    ioMsg.size = size;
    osEPiStartDma(handle, (u8 *)&ioMsg, 0);
    osRecvMesg(replyQueue, &replyMsg, 1);
}
