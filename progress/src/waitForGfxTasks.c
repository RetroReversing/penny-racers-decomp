extern volatile int gfxPendingTasks;

/* Spins until every queued graphics task has finished (gfxPendingTasks drops to zero). */ void waitForGfxTasks(void) {
    while (gfxPendingTasks) {}
}
