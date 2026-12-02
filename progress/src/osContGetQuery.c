typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;

void osContGetInitData(u8 *pattern, OSContStatus *data);

/* Reads the controllers' init data into data[]; the connection bitmask it also returns is not needed here. */
void osContGetQuery(OSContStatus *data) {
    u8 pattern;

    osContGetInitData(&pattern, data);
}
