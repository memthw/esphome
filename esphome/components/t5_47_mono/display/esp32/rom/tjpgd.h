#ifndef _T5_47_MONO_TJPGD_H_
#define _T5_47_MONO_TJPGD_H_

#include "sdkconfig.h"

#if CONFIG_IDF_TARGET_ESP32S3
#include "esp32s3/rom/tjpgd.h"
#elif CONFIG_IDF_TARGET_ESP32S2
#include "esp32s2/rom/tjpgd.h"
#elif CONFIG_IDF_TARGET_ESP32C3
#include "esp32c3/rom/tjpgd.h"
#else
#include_next "esp32/rom/tjpgd.h"
#endif

// Resolve function pointer type mismatch for jd_prepare/jd_decomp on ESP32-S3 / newer architectures
#if CONFIG_IDF_TARGET_ESP32S3
#define jd_prepare(a, b, c, d, e) jd_prepare(a, (UINT (*)(JDEC *, BYTE *, UINT))(b), c, d, e)
#define jd_decomp(a, b, c) jd_decomp(a, (UINT (*)(JDEC *, void *, JRECT *))(b), c)
#endif

#endif // _T5_47_MONO_TJPGD_H_
