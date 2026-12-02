/* identical to emitWhitePrimColor (matched), with its names changed by decompdecomp */
extern unsigned char lastMaterial;
/* Draw callback for the bouncing ball: appends a white set-prim-colour command to the display list and sets lastMaterial to 0xFF. */ void emitWhitePrimColorDraw(void **dlCursor)
{
  void *cmd;
  cmd = *dlCursor;
  *dlCursor = cmd + 8;
  *((s32 *) (((char *) cmd) + 0)) = 0xFA000000;
  *((s32 *) (((char *) cmd) + 4)) = -1;
  lastMaterial = 0xFF;
}

