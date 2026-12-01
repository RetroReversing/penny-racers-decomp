#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Applies a parameter change to an envmixer object: pointer params are stored in its links, params 4 and 9 set its state flags and notify the attached object, and other params are forwarded to it. */
s32 alEnvmixerParam(char *envmix, s32 param, s32 *value)
{
    char *target = envmix;
    s32 *obj;
    s32 *tail;
    s32 (*handler)(s32 *, s32);

    switch (param) {
    case 1:
        *(s32 **)envmix = value;
        break;
    case 3:
        tail = *(s32 **)(envmix + 0x40);
        if (tail != NULL) {
            *tail = (s32)value;
        } else {
            *(s32 **)(envmix + 0x3C) = value;
        }
        *(s32 **)(target + 0x40) = value;
        break;
    case 4:
        target = *(char **)envmix;
        *(s32 *)(envmix + 0x38) = 1;
        *(s32 *)(envmix + 0x48) = 0;
        *(s16 *)(envmix + 0x1A) = 1;
        if (target != NULL) {
            obj = (s32 *)target;
            handler = *(s32 (**)(s32 *, s32))((char *)obj + 8);
            handler(obj, 4);
        }
        break;
    case 9:
        target = *(char **)envmix;
        *(s32 *)(envmix + 0x48) = 1;
        if (target != NULL) {
            obj = (s32 *)target;
            handler = *(s32 (**)(s32 *, s32))((char *)obj + 8);
            handler(obj, 9);
        }
        break;
    default:
        obj = *(s32 **)envmix;
        if (obj != NULL) {
            handler = *(s32 (**)(s32 *, s32))((char *)obj + 8);
            handler(obj, param);
        }
        break;
    }
    return 0;
}

