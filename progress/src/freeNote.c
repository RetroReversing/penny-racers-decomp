extern s32 *D_80046DF4;

/* Returns a finished note to the free list at D_80046DF4 (note->next takes the old head). */ void freeNote(s32 *note)
{
    s32 *pool;
    pool = D_80046DF4;
    *note = pool[14];
    pool[14] = note;
}
