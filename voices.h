#include "_shared/voices.h"

// Sketch-owned pitch entry: classic DCO4 drives all oscillators (A and B) via PIO TXF.
void dco_set_osc_freq(uint8_t osc, float freqHz);
