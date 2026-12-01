#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern void *pfsSiCallbackNode;
extern void pfsHandleRequest(void);
void func_80029690(void *, void *);

/* Registers pfsHandleRequest as the SI callback, using pfsSiCallbackNode as its entry. */ void func_80028C20(void) {
    func_80029690(&pfsSiCallbackNode, &pfsHandleRequest);
}

