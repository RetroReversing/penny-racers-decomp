#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to __osDequeueThread in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_8008EE00 in V-RALLY (matched), with its names changed by decompdecomp */

void __osDequeueThread(void **arg0, void *arg1) { void *cur = *arg0; while (cur) { if (cur == arg1) { *arg0 = *(void **)cur; return; } arg0 = cur; cur = *(void **)cur; } }

