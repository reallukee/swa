//
// --------
// SWA
// libswa16
// 2.0
// --------
//  Stupid Wild Architecture
//  libswa16.c
//
//  https://github.com/reallukee/swa
//

#include "libswa16.h"

#include "libswa16int.h"

const uint64_t LIBSWA16_VERSION     = 200;
const uint64_t LIBSWA16_MIN_VERSION = 200;

#ifdef LIBSWA16_LIB
const char* LIBSWA16_ID = "libswa16 v2.0 (200@alpha)";
#else
const char* LIBSWA16_ID = "libswa16 v2.0 (200@alpha) frontend";
#endif
