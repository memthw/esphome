#ifndef _T5_47_MONO_COMPAT_H_
#define _T5_47_MONO_COMPAT_H_

#include "esp_attr.h"

#if __has_include("esp_idf_version.h")
#include "esp_idf_version.h"
#endif

#ifdef __cplusplus
extern "C" {
#endif

#if __has_include("soc/gpio_struct.h")
#include "soc/gpio_struct.h"
#endif

#if __has_include("soc/gpio_periph.h")
#include "soc/gpio_periph.h"
#endif

#if __has_include("soc/pin_mux_reg.h")
#include "soc/pin_mux_reg.h"
#endif

#if __has_include("soc/gpio_sig_map.h")
#include "soc/gpio_sig_map.h"
#endif

#if __has_include("rom/gpio.h")
#include "rom/gpio.h"
#endif

#ifdef __cplusplus
}
#endif

// On ESP-IDF v5.x, esp_lcd_i80_bus_config_t requires clk_src to be initialized.
// We only define this macro when compiling the LilyGoEPD47 library (which has "i2s_data_bus.h" in its include path)
// to prevent conflicting with the function definitions inside ESP-IDF's own components.
#if defined(ESP_IDF_VERSION) && ESP_IDF_VERSION >= ESP_IDF_VERSION_VAL(5, 0, 0)
#if __has_include("i2s_data_bus.h") && __has_include("esp_lcd_io_i80.h")
#include "esp_lcd_io_i80.h"
#define esp_lcd_new_i80_bus(cfg, bus) \
    ( \
        (cfg)->clk_src = LCD_CLK_SRC_DEFAULT, \
        (esp_lcd_new_i80_bus)(cfg, bus) \
    )
#endif
#endif

#endif // _T5_47_MONO_COMPAT_H_
