#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x18];
} OSMesgQueue;
typedef void *OSMesg;

typedef struct {
    s16 type;
    s16 pad;
    void *mq;
    void *arg0;
    u8 *name;
    u8 *ext;
    s32 arg4;
    s32 arg3;
} NuPakMsg;

extern s32 nuContPakInitialized;
extern OSMesgQueue nuSiMesgQueue;
extern void clearMemory(void *, s32);
extern void nuContPakJisToN64(u8 *, void *, s32);
extern void osCreateMesgQueue(OSMesgQueue *, OSMesg *, s32);
extern void osSendMesg(OSMesgQueue *, void *, s32);
extern s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);

/* Opens a controller pak file: converts its JIS name and extension to N64 form, sends the open request to the pak thread and waits for the reply. */
void nuContPakFileOpenJis(void *pakFile, u8 *nameJis, u8 *extJis, s32 arg3, s32 arg4) {
    OSMesgQueue replyQueue;
    OSMesg replyMsg;
    NuPakMsg openMsg;
    u8 name[0x20];
    u8 ext[4];
    s32 nameLen;
    u8 *cursor;

    if (nuContPakInitialized != 0 && *(s32 *)((u8 *)pakFile + 0xC) != 0) {
        clearMemory(name, 0x20);
        clearMemory(ext, 4);
        nameLen = 0;
        if (*nameJis != 0) {
            cursor = nameJis;
            do {
                cursor++;
                nameLen++;
            } while (*cursor != 0);
        }
        nuContPakJisToN64(nameJis, name, nameLen);
        nuContPakJisToN64(extJis, ext, 1);
        osCreateMesgQueue(&replyQueue, &replyMsg, 1);
        openMsg.type = 0x2003;
        openMsg.arg0 = pakFile;
        openMsg.mq = &replyQueue;
        openMsg.name = name;
        openMsg.ext = ext;
        openMsg.arg4 = arg4;
        openMsg.arg3 = arg3;
        osSendMesg(&nuSiMesgQueue, &openMsg, 1);
        osRecvMesg(&replyQueue, NULL, 1);
    }
}
