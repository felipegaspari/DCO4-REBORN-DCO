// FREQ_TRACE / classic amp search live here. The geometric amp-grid builder
// defines FREQ_TRACE_AMP_GEOM_GRID — if _shared is stale, fail the build.
#include "_shared/autotune_search_impl.h"
#ifndef FREQ_TRACE_AMP_GEOM_GRID
#error "Stale _shared: FREQ_TRACE amp-geom grid missing. Point _shared at an updated DCO-SHARED-LIBRARIES (keep symlink; do not vendor)."
#endif
