#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern f64 D_8004A888;
extern f64 D_8004A890;
extern f64 D_8004A898;

typedef struct {
    u8 pad0[0x10];
    f32 rate;
    f32 phase;
    u8 pad18[4];
    f32 depth;
} LfoState;

/* Advances a triangle LFO by ticks: the phase wraps within [-2, 2) and the output is depth * (|phase| - 1). */
f32 _doModFunc(LfoState *lfo, s32 ticks)
{
    f32 phase;
    f64 phaseD;
    f32 absPhase;
    f64 upperLimit;

    phase = lfo->phase + (lfo->rate * ((f32) ticks));
    phaseD = (f64) phase;
    upperLimit = D_8004A888;
    lfo->phase = phase;
    if (upperLimit < phaseD)
    {
        phase = (f32) (phaseD - D_8004A890);
    }
    absPhase = phase;
    lfo->phase = phase;
    if (phase < 0.0f)
    {
        absPhase = -phase;
    }
    phase = ((f64) absPhase) - D_8004A898;
    return lfo->depth * ((f32) phase);
}

