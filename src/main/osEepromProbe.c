#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to osEepromProbe in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osSiGetAccess();
s32 __osSiRelAccess();
s32 __osEepStatus();

/* Probes the EEPROM through the SI bus: returns 0 for none, 1 for a 4 Kbit part and 2 for a 16 Kbit part, from the status type bits. */ s32 osEepromProbe(s32 mq) {
    u16 statusBits;
    s32 result;
    s32 status;
    u16 statusType;

    result = mq;
    __osSiGetAccess(result);
    status = __osEepStatus(result, &statusBits);
    statusType = statusBits & 0xC000;
    if (status == 0) {
        switch (statusType) {
        case 0x8000:
            result = 1;
            break;
        case 0xC000:
            result = 2;
            break;
        default:
            result = 0;
            break;
        }
    } else {
        result = 0;
    }
    __osSiRelAccess();
    return result;
}

