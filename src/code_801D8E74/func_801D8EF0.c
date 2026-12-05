#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
/* 0x00 */ u8 f0;
u8 pad1[0xB];
/* 0x0C */ u8 fC;
u8 padD[0x31];
/* 0x3E */ u16 f3E;
/* 0x40 */ u16 f40;
u8 pad42[2];
/* 0x44 */ f32 f44;
/* 0x48 */ f32 f48;
/* 0x4C */ f32 f4C;
u8 pad50[0x14];
} Obj;
typedef struct { s32 f0, f4, f8, fC; u8 pad[0x60]; } Pad;
typedef struct { void *pfs; s32 file_no; s32 error; s32 type; } Pak;
extern Obj D_8011F2F0[];
extern Pad D_801E9988[];
extern Pak nuContPakInfo[];
extern u8 saveBuffer[];
extern u8 D_80189B38[];
extern u8 D_80190CB2;
extern u8 cursorExtendFlag;
extern s32 D_801C698C[];
extern s32 D_801C69AC[];
extern u16 D_801E879C;
extern s32 D_801E87A0[];
extern u8 D_801E87A8[];
extern u8 D_801E87BC[];
extern u8 D_801E87E4;
extern u32 D_801E973C;
extern u8 D_801E9766;
extern u8 D_801E9780;
extern u8 D_801E9798;
extern u16 sceneOverlayObjId;
extern u16 D_801E9B32;
extern u8 D_801E9B34;
extern u8 pendingScreenId;
extern u8 slotFlagBytes[];
extern u8 D_8021B064[];
extern u8 D_8021B070[];
extern u8 D_8021B690[];
extern s8 menuInputLock;
void hideObjectList(void);
void func_800DF094(void);
void clearNodeFlag10(u16);
void setNodeFlag20(u16);
void clearNodeFlag20(u16);
void loadRandomSequenceSet(s32);
void loadRandomSequenceDefaults(s32);
void loadTrackPointTable(s32, s32);
void playStageSound(s32, s32);
void func_801DD938(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 nuContPakUpdateStatus(s32, s32);
u8 compressDataTable(void);
void unpressPairTable(void);
u32 saveChecksum(void);
void packSaveBuffer(void);
void loadTrackPoints(void);
void resetSaveSlot(u16);
void writeSaveSlot(u16);
s32 readSaveSlot(u16);
void nuContPakCodeSet(s32, s32);
void nuContPakFileOpenJis(void *, u8 *, u8 *, s32, s32);
void nuContPakFileReadWrite(void *, s32, s32, u8 *, s32);
void nuContPakOpen(void *, s32);
void nuContPakRepairId(void *);

/* Steps the controller pak save, load and erase state machine for one object; it checks the pak, reads or writes save data with checksums, and shows the result message. */ void func_801D8EF0(u16 objIndex) {
u8 mode = pendingScreenId;
s32 pakSlot = D_8011F2F0[objIndex].fC;
u32 idx;
u32 sum;
u8 failCount;
s32 pakErr;

switch (D_8011F2F0[objIndex].f3E) {
case 0:
D_801E9798 = 0;
D_801E9780 = 0;
D_801E879C = 0;
D_8011F2F0[objIndex].f3E = 1;
break;
case 18:
hideObjectList();
clearNodeFlag10(objIndex);
D_8011F2F0[objIndex].f48 = 0.0f;
D_8011F2F0[objIndex].f3E = D_8011F2F0[objIndex].f44;
D_8011F2F0[objIndex].f40 = D_8011F2F0[objIndex].f0;
clearNodeFlag20(D_801E9B32);
D_801E9780 = 0;
break;
case 19:
func_800DF094();
D_8011F2F0[objIndex].f3E = 1;
D_8011F2F0[objIndex].f40 = 1;
setNodeFlag20(D_801E9B32);
break;
case 20:
D_8011F2F0[objIndex].f48 = (u16) ((u16) D_8011F2F0[objIndex].f48 + 1);
if ((u16) D_8011F2F0[objIndex].f48 > (u16) D_8011F2F0[objIndex].f4C) {
D_8011F2F0[objIndex].f3E = 0x13;
}
if (D_801E9988[(u8) pakSlot].f8 == 1) {
D_8011F2F0[objIndex].f3E = 0x13;
}
break;
case 21:
if (D_801E9988[(u8) pakSlot].f8 == 1) {
D_8011F2F0[objIndex].f3E = 0x13;
}
break;
case 22:
D_8011F2F0[objIndex].f48 = (u16) ((u16) D_8011F2F0[objIndex].f48 + 1);
if ((u16) D_8011F2F0[objIndex].f48 > (u16) D_8011F2F0[objIndex].f4C) {
D_8011F2F0[objIndex].f3E = 0x13;
}
break;
case 23:
if (D_801E9988[(u8) pakSlot].f0 == 1) {
playStageSound(7, 0x3B);
D_801E9780 = 0;
D_801E9798 = 0;
} else if (D_801E9988[(u8) pakSlot].f4 == 1) {
playStageSound(7, 0x3B);
D_801E9780 = 1;
D_801E9798 = 0;
} else if (D_801E9988[(u8) pakSlot].f8 == 1) {
if (D_801E9780 == 1) {
playStageSound(7, 0x3D);
nuContPakRepairId(&nuContPakInfo[(u8) pakSlot]);
switch (nuContPakInfo[(u8) pakSlot].error) {
case 0:
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xf0, 0x12, 0x16, (u8) pakSlot, 0xe);
break;
case 1:
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0xa);
break;
case 2:
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0xb);
break;
default:
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xf0, 0x12, 0x16, (u8) pakSlot, 0xf);
break;
}
} else {
playStageSound(7, 0x3A);
nuContPakOpen(&nuContPakInfo[(u8) pakSlot], (u8) pakSlot);
if (nuContPakUpdateStatus((u8) pakSlot, 1) == 2) {
func_801DD938(0x10, 0x1C, 0xA, 6, 0xC8, 0xb4, 0x12, 0x20, (u8) pakSlot, 0x2f);
} else {
D_8011F2F0[objIndex].f3E = 0x13;
}
}
}
break;
case 32:
if (D_801E9988[(u8) pakSlot].f0 == 1) {
playStageSound(7, 0x3B);
D_801E9780 = 0;
D_801E9798 = 0;
} else if (D_801E9988[(u8) pakSlot].f4 == 1) {
playStageSound(7, 0x3B);
D_801E9780 = 1;
D_801E9798 = 0;
} else if (D_801E9988[(u8) pakSlot].f8 == 1) {
if (D_801E9780 == 1) {
playStageSound(7, 0x3A);
D_801E879C = 1;
D_8011F2F0[objIndex].f3E = 0x13;
} else {
playStageSound(7, 0x3D);
func_801DD938(0x10, 0x1C, 0xA, 6, 0xC8, 0xb4, 0x12, 0x17, (u8) pakSlot, 0xd);
}
}
break;
case 24:
if (D_801E9988[0].f0 == 1) {
playStageSound(7, 0x3B);
D_801E9780 = 0;
D_801E9798 = 0;
} else if (D_801E9988[0].f4 == 1) {
playStageSound(7, 0x3B);
D_801E9780 = 1;
D_801E9798 = 0;
} else if (D_801E9988[0].f8 == 1) {
if (D_801E9780 == 1) {
playStageSound(7, 0x3D);
D_8011F2F0[sceneOverlayObjId].f3E = 0x1E;
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0x78, 0x12, 0x16, 0, 0x2d);
} else {
playStageSound(7, 0x3A);
D_8011F2F0[sceneOverlayObjId].f3E = 0x1F;
D_8011F2F0[objIndex].f3E = 0x13;
}
} else if (D_801E9988[0].fC == 1) {
playStageSound(7, 0x3A);
D_8011F2F0[sceneOverlayObjId].f3E = 0x1F;
D_8011F2F0[objIndex].f3E = 0x13;
}
break;
case 25:
if (D_801E9988[(u8) pakSlot].f0 == 1) {
playStageSound(7, 0x3B);
D_801E9780 = 0;
D_801E9798 = 0;
} else if (D_801E9988[(u8) pakSlot].f4 == 1) {
playStageSound(7, 0x3B);
D_801E9780 = 1;
D_801E9798 = 0;
} else if (D_801E9988[(u8) pakSlot].f8 == 1) {
if (D_801E9780 == 1) {
playStageSound(7, 0x3D);
D_8011F2F0[objIndex].f40 = 0x12;
D_8011F2F0[objIndex].f44 = 27.0f;
D_8011F2F0[objIndex].f48 = 0.0f;
D_8011F2F0[objIndex].f4C = 120.0f;
D_8011F2F0[objIndex].f3E = 0x1A;
} else {
playStageSound(7, 0x3A);
D_8011F2F0[objIndex].f3E = 0x13;
}
} else if (D_801E9988[(u8) pakSlot].fC == 1) {
playStageSound(7, 0x3A);
D_8011F2F0[objIndex].f3E = 0x13;
}
break;
case 26:
D_8011F2F0[objIndex].f48 = (u16) ((u16) D_8011F2F0[objIndex].f48 + 1);
if ((u16) D_8011F2F0[objIndex].f48 > (u16) D_8011F2F0[objIndex].f4C) {
D_8011F2F0[objIndex].f3E = D_8011F2F0[objIndex].f44;
}
break;
case 27:
nuContPakCodeSet(D_801E87A0[0], D_801E87A0[1]);
nuContPakFileOpenJis(&nuContPakInfo[pakSlot], D_801E87A8, D_801E87BC, 0, 0x4400);
pakErr = nuContPakInfo[pakSlot].error;
if (pakErr == 5) {
nuContPakFileOpenJis(&nuContPakInfo[pakSlot], D_801E87A8, D_801E87BC, 1, 0x4400);
pakErr = nuContPakInfo[pakSlot].error;
} else if (pakErr == 0) {
pakErr = 9;
}
switch (pakErr) {
case 0:
D_801E9766 = 1;
D_8011F2F0[objIndex].f3E = 0x13;
break;
case 1:
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0xa);
break;
case 2:
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0xb);
break;
case 7:
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0x13);
break;
case 8:
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0x14);
break;
case 9:
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0x15);
break;
default:
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0xc);
break;
}
break;
case 28:
if (D_801E9988[(u8) pakSlot].f0 == 1) {
playStageSound(7, 0x3B);
D_801E9780 = 0;
D_801E9798 = 0;
} else if (D_801E9988[(u8) pakSlot].f4 == 1) {
playStageSound(7, 0x3B);
D_801E9780 = 1;
D_801E9798 = 0;
} else if (D_801E9988[(u8) pakSlot].f8 == 1) {
if (D_801E9780 == 1) {
playStageSound(7, 0x3D);
if (mode & 1) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x1d, (u8) pakSlot, 0x18);
} else {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x1d, (u8) pakSlot, 0x17);
}
} else {
playStageSound(7, 0x3A);
D_8011F2F0[objIndex].f3E = 0x13;
}
} else if (D_801E9988[(u8) pakSlot].fC == 1) {
playStageSound(7, 0x3A);
D_8011F2F0[objIndex].f3E = 0x13;
}
break;
case 29:
D_8011F2F0[objIndex].f48 = (u16) ((u16) D_8011F2F0[objIndex].f48 + 1);
if ((u16) D_8011F2F0[objIndex].f48 > (u16) D_8011F2F0[objIndex].f4C) {
D_8011F2F0[objIndex].f3E = 0x13;
}
if ((u16) D_8011F2F0[objIndex].f48 == 60) {
switch (mode) {
case 0:
D_801E87E4 = compressDataTable();
nuContPakFileReadWrite(&nuContPakInfo[pakSlot], 0, 0x3200, saveBuffer, 1);
if ((nuContPakInfo[pakSlot].error != 0) || (nuContPakInfo[pakSlot].type != 1)) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0xc);
return;
}
nuContPakFileReadWrite(&nuContPakInfo[pakSlot], 0, 0x3200, saveBuffer, 0);
if ((nuContPakInfo[pakSlot].error != 0) || (nuContPakInfo[pakSlot].type != 1)) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0xc);
return;
}
D_801E973C = *(u32 *) saveBuffer;
sum = 0;
for (idx = 4; idx < 0x3200; idx++) {
sum += saveBuffer[idx];
}
if (D_801E973C != sum) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0x22);
return;
}
break;
case 1:
nuContPakFileReadWrite(&nuContPakInfo[pakSlot], 0, 0x3200, saveBuffer, 0);
if ((nuContPakInfo[pakSlot].error != 0) || (nuContPakInfo[pakSlot].type != 1)) {
if (nuContPakInfo[(u8) pakSlot].error == 6) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0x24);
} else {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0xc);
}
return;
}
D_801E973C = *(u32 *) saveBuffer;
sum = 0;
for (idx = 4; idx < 0x3200; idx++) {
sum += saveBuffer[idx];
}
if (D_801E973C != sum) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0x23);
return;
}
if (D_801E973C == 0 && sum == 0) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0x24);
return;
}
unpressPairTable();
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x14, (u8) pakSlot, 0x2b);
break;
case 2:
loadRandomSequenceSet((u8) pakSlot);
nuContPakFileReadWrite(&nuContPakInfo[(u8) pakSlot], 0x3200, 0x140, D_80189B38, 1);
if ((nuContPakInfo[(u8) pakSlot].error != 0) || (nuContPakInfo[(u8) pakSlot].type != 1)) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0xc);
return;
}
nuContPakFileReadWrite(&nuContPakInfo[pakSlot], 0x3200, 0x140, D_80189B38, 0);
if ((nuContPakInfo[pakSlot].error != 0) || (nuContPakInfo[pakSlot].type != 1)) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0xc);
return;
}
D_801E973C = *(u32 *) D_80189B38;
sum = 0;
for (idx = 4; idx < 0x140; idx++) {
sum += D_80189B38[idx];
}
if (D_801E973C != sum) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0x25);
return;
}
break;
case 3:
nuContPakFileReadWrite(&nuContPakInfo[pakSlot], 0x3200, 0x140, D_80189B38, 0);
if ((nuContPakInfo[pakSlot].error != 0) || (nuContPakInfo[pakSlot].type != 1)) {
if (nuContPakInfo[(u8) pakSlot].error == 6) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0x27);
} else {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0xc);
}
return;
}
D_801E973C = *(u32 *) D_80189B38;
sum = 0;
for (idx = 4; idx < 0x140; idx++) {
sum += D_80189B38[idx];
}
if (D_801E973C != sum) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0x26);
return;
}
if (D_801E973C == 0 && sum == 0) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0x27);
return;
}
loadRandomSequenceDefaults((u8) pakSlot);
{
s8 *p = &menuInputLock;
D_8021B064[*p] = 1;
slotFlagBytes[*p] = 1;
}
break;
case 4:
packSaveBuffer();
nuContPakFileReadWrite(&nuContPakInfo[pakSlot], (D_801E9B34 << 10) + 0x3340, 0x400, saveBuffer, 1);
if ((nuContPakInfo[pakSlot].error != 0) || (nuContPakInfo[pakSlot].type != 1)) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0xc);
return;
}
nuContPakFileReadWrite(&nuContPakInfo[pakSlot], (D_801E9B34 << 10) + 0x3340, 0x400, saveBuffer, 0);
if ((nuContPakInfo[pakSlot].error != 0) || (nuContPakInfo[pakSlot].type != 1)) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0xc);
return;
}
D_801E973C = *(u32 *) saveBuffer;
if (D_801E973C != saveChecksum()) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0x28);
return;
}
{
u8 *flags = &D_80190CB2;
*flags |= D_8021B690[D_801E9B34];
}
break;
case 5:
nuContPakFileReadWrite(&nuContPakInfo[pakSlot], (D_801E9B34 << 10) + 0x3340, 0x400, saveBuffer, 0);
if ((nuContPakInfo[pakSlot].error != 0) || (nuContPakInfo[pakSlot].type != 1)) {
if (nuContPakInfo[(u8) pakSlot].error == 6) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0x2a);
} else {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0xc);
}
return;
}
D_801E973C = *(u32 *) saveBuffer;
sum = saveChecksum();
if (D_801E973C != sum) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0x29);
return;
}
if (D_801E973C == 0 && sum == 0) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x16, (u8) pakSlot, 0x2a);
return;
}
loadTrackPoints();
cursorExtendFlag = 1;
break;
case 6:
failCount = 0;
for (idx = 0; idx < 9; idx++) {
if (D_8021B070[idx] == 1) {
pakSlot = (u16) idx;
resetSaveSlot(pakSlot);
writeSaveSlot(pakSlot);
if (readSaveSlot(pakSlot) != 0) {
resetSaveSlot(pakSlot);
failCount++;
}
}
}
if (failCount != 0) {
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x14, 0, 0x66);
D_8011F2F0[objIndex].f3E = 0x13;
}
break;
}
}
break;
case 30:
if (D_801E9988[(u8) pakSlot].f0 == 1) {
playStageSound(7, 0x3B);
D_801E9780 = 0;
D_801E9798 = 0;
} else if (D_801E9988[(u8) pakSlot].f4 == 1) {
playStageSound(7, 0x3B);
D_801E9780 = 1;
D_801E9798 = 0;
} else if (D_801E9988[(u8) pakSlot].f8 == 1) {
if (D_801E9780 == 1) {
playStageSound(7, 0x3D);
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xb4, 0x12, 0x1d, (u8) pakSlot, 0x69);
} else {
playStageSound(7, 0x3A);
D_8011F2F0[objIndex].f3E = 0x13;
}
} else if (D_801E9988[(u8) pakSlot].fC == 1) {
playStageSound(7, 0x3A);
D_8011F2F0[objIndex].f3E = 0x13;
}
break;
case 31:
if (D_801E9988[(u8) pakSlot].f0 == 1) {
playStageSound(7, 0x3B);
D_801E9780 = 0;
D_801E9798 = 0;
} else if (D_801E9988[(u8) pakSlot].f4 == 1) {
playStageSound(7, 0x3B);
D_801E9780 = 1;
D_801E9798 = 0;
} else if (D_801E9988[(u8) pakSlot].f8 == 1) {
if (D_801E9780 == 1) {
playStageSound(7, 0x3D);
loadTrackPointTable(D_801C698C[D_801E9B34], D_801C69AC[D_801E9B34]);
cursorExtendFlag = 1;
func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0x78, 0x12, 0x16, (u8) pakSlot, 0x2c);
} else {
playStageSound(7, 0x3A);
D_8011F2F0[objIndex].f3E = 0x13;
}
} else if (D_801E9988[(u8) pakSlot].fC == 1) {
playStageSound(7, 0x3A);
D_8011F2F0[objIndex].f3E = 0x13;
}
break;
}
if (D_801E9798 < 30) {
D_801E9798++;
} else {
D_801E9798 = 0;
}
}

