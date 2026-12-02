extern s32 nuSiMgrInit(void);
extern void nuContMgrInit(void);
extern void pfsRegisterSiCallback(void);

/* Starts the SI manager and controller manager, registers the PFS callback, and returns the connected pad mask. */ s32 nuContInit(void)
{
  s32 padMask;

  padMask = nuSiMgrInit();
  nuContMgrInit();
  pfsRegisterSiCallback();
  return padMask & 0xFF;
}
