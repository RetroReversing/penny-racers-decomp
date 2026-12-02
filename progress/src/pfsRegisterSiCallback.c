extern void *pfsSiCallbackNode;
extern void pfsHandleRequest(void);
void func_80029690(void *, void *);

/* Registers pfsHandleRequest as the SI callback, using pfsSiCallbackNode as its entry. */ void pfsRegisterSiCallback(void) {
    func_80029690(&pfsSiCallbackNode, &pfsHandleRequest);
}
