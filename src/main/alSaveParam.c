#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to alSaveParam in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Stores a value into the audio parameter block at the field for paramId; other ids are ignored. */ int alSaveParam(int *fields, int paramId, int value) { switch (paramId) { case 1: fields[0] = value; break; case 6: fields[5] = value; break; } return 0; }

