#ifndef OPENVELA_FFMPEG_TABLEGEN_CONFIG_H
#define OPENVELA_FFMPEG_TABLEGEN_CONFIG_H

#include "config.h"

/* Host table generators should not pull assertions from the target build. */
#undef ASSERT_LEVEL
#define ASSERT_LEVEL 0

/* Always generate the runtime tables, even when the target uses them. */
#undef CONFIG_HARDCODED_TABLES
#define CONFIG_HARDCODED_TABLES 0

#ifdef FFMPEG_TABLEGEN_PCM
#undef CONFIG_PCM_ALAW_DECODER
#define CONFIG_PCM_ALAW_DECODER 1
#undef CONFIG_PCM_ALAW_ENCODER
#define CONFIG_PCM_ALAW_ENCODER 1
#undef CONFIG_PCM_MULAW_DECODER
#define CONFIG_PCM_MULAW_DECODER 1
#undef CONFIG_PCM_MULAW_ENCODER
#define CONFIG_PCM_MULAW_ENCODER 1
#undef CONFIG_PCM_VIDC_DECODER
#define CONFIG_PCM_VIDC_DECODER 1
#undef CONFIG_PCM_VIDC_ENCODER
#define CONFIG_PCM_VIDC_ENCODER 1
#endif

#endif /* OPENVELA_FFMPEG_TABLEGEN_CONFIG_H */
