/*
 * Generate hardcoded shared MPEG audio decoder tables.
 *
 * OpenVela's FFmpeg fork stores ff_table_4_3_exp and ff_table_4_3_value as
 * pointers when hardcoded tables are disabled. The upstream generator uses
 * WRITE_ARRAY(), which then emits pointer-sized arrays instead of
 * TABLE_4_3_SIZE elements. Keep generation correct for both layouts.
 */

#include <stdint.h>

#define CONFIG_HARDCODED_TABLES 0
#include "libavutil/tablegen.h"
#include "libavcodec/mpegaudiodec_common_tablegen.h"
#include "libavcodec/tableprint.h"

int main(void)
{
    mpegaudiodec_common_tableinit();

    write_fileheader();

    printf("const int8_t ff_table_4_3_exp[%d] = {\n", TABLE_4_3_SIZE);
    write_int8_t_array(ff_table_4_3_exp, TABLE_4_3_SIZE);
    printf("};\n");
    printf("const uint32_t ff_table_4_3_value[%d] = {\n", TABLE_4_3_SIZE);
    write_uint32_t_array(ff_table_4_3_value, TABLE_4_3_SIZE);
    printf("};\n");

    return 0;
}
