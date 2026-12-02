s32 debugCheckTrackGroup(void *, s32);
extern u8 D_8011F2F0[];
extern u16 D_80232840[];
extern u16 menuFirstObjId;
/* Runs the debug track check on each object in the given group, passing the object and its index within the group. */ void debugCheckObjGroup(u16 groupId)
{
  u16 n;
  for (n = 0; n < D_80232840[groupId]; n++) {
    debugCheckTrackGroup((void *)(D_8011F2F0 + 0x64 * (menuFirstObjId + n)), n);
  }
}
