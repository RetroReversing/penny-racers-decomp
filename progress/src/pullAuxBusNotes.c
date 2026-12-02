extern u8 *D_80046DF4;
u32 *runVoiceNotes(s32,s32,u32 *);
/* Writes the aux bus command header, then appends the voice notes of every source on the aux bus to the command list. */ u32 *pullAuxBusNotes(s32 sampleTime,u32 *cmdList) {
u8 *auxBus=*(u8 **)(D_80046DF4+0x40);
s32 *sourceVoices=*(s32 **)(auxBus+0x1c);
s32 idx;
u32 *header=cmdList;
cmdList+=2;
header[0]=0x020007c0;
header[1]=0x2e0;
for(idx=0;idx<*(s32 *)(auxBus+0x14);idx++) {
cmdList=runVoiceNotes(sourceVoices[idx],sampleTime,cmdList);
}
return cmdList;
}
