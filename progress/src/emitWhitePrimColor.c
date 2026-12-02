extern unsigned char lastMaterial;

/* Appends a two-word set-prim-colour display command (opcode 0xFA, colour 0xFFFFFFFF = white) to the display list cursor, and marks the material as 0xFF. */
void emitWhitePrimColor(void **displayList)
{
  void *cmd;
  cmd = *displayList;
  *displayList = cmd + 8;
  *((s32 *) (((char *) cmd) + 0)) = 0xFA000000;
  *((s32 *) (((char *) cmd) + 4)) = -1;
  lastMaterial = 0xFF;
}
