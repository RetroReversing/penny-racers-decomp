/* Main bus parameter hook: parameter 2 appends a source to the bus's source array (count at 0x14, array pointer at 0x1C). */
int alMainBusParam(u8 *bus, s32 param, s32 source) {
    s32 *sources = *(s32 **)(bus + 0x1C);
    if (param == 2) {
        s32 count = *(s32 *)(bus + 0x14);
        *(s32 *)(bus + 0x14) = count + 1;
        sources[count] = source;
    }
    return 0;
}
