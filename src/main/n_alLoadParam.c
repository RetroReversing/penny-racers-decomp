#include "decompdecomp_sync_2c3beeeeca30295138d1.h"
#line 1 "func.c"
/* Same-name source lead: n_alLoadParam in BattleTanx-Global-Assault; donor defaults. Destination verification required. */
/* Handles two parameter ids for a voice's decompression state: id 5 binds a wave table and sets up its ADPCM or raw loop; id 4 restarts decoding at the current table's loop count. */ /* Loads a parameter into an N64 audio voice: for AL_FILTER_START_BEGIN-style cases it binds a wave table (setting up DPCM/raw loop state) or resets the decoder state for a restart. */ void n_alLoadParam(N_PVoice *pvoice, s32 paramID, void *data)
{
    N_PVoice *voice = pvoice;

    switch (paramID) {
    case 5:
        voice->dc_table = (ALWaveTable *)data;
        voice->dc_memin = (s32)voice->dc_table->base;
        voice->dc_sample = 0;
        switch (voice->dc_table->type) {
        case 0:
            voice->dc_table->len = 9  * ((s32)(voice->dc_table->len / 9 ));
            voice->dc_bookSize = 2 * voice->dc_table->waveInfo.adpcmWave.book->order *
                             voice->dc_table->waveInfo.adpcmWave.book->npredictors * 8 ;
            if (voice->dc_table->waveInfo.adpcmWave.loop) {
                voice->dc_loop.start = voice->dc_table->waveInfo.adpcmWave.loop->start;
                voice->dc_loop.end = voice->dc_table->waveInfo.adpcmWave.loop->end;
                voice->dc_loop.count = voice->dc_table->waveInfo.adpcmWave.loop->count;
                alCopy(voice->dc_table->waveInfo.adpcmWave.loop->state, voice->dc_lstate, 32);
            } else {
                voice->dc_loop.start = voice->dc_loop.end = voice->dc_loop.count = 0;
            }
            break;
        case 1:
            if (voice->dc_table->waveInfo.rawWave.loop) {
                voice->dc_loop.start = voice->dc_table->waveInfo.rawWave.loop->start;
                voice->dc_loop.end = voice->dc_table->waveInfo.rawWave.loop->end;
                voice->dc_loop.count = voice->dc_table->waveInfo.rawWave.loop->count;
            } else {
                voice->dc_loop.start = voice->dc_loop.end = voice->dc_loop.count = 0;
            }
            break;
        default:
            break;
        }
        break;
    case 4:
        voice->dc_lastsam = 0;
        voice->dc_first = 1;
        voice->dc_sample = 0;
        if (voice->dc_table) {
            voice->dc_memin = (s32)voice->dc_table->base;
            if (voice->dc_table->type == 0) {
                if (voice->dc_table->waveInfo.adpcmWave.loop)
                    voice->dc_loop.count = voice->dc_table->waveInfo.adpcmWave.loop->count;
            } else if (voice->dc_table->type == 1) {
                if (voice->dc_table->waveInfo.rawWave.loop)
                    voice->dc_loop.count = voice->dc_table->waveInfo.rawWave.loop->count;
            }
        }
        break;
    default:
        break;
    }
}

