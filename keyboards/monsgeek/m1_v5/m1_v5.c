// Copyright 2024 yangzheng20003 (@yangzheng20003)
// SPDX-License-Identifier: GPL-2.0-or-later

#include "quantum.h"

// Base layer indices, kept in sync with the keymaps (see keymaps/*/keymap.c).
// The physical Win/Mac slider selects between them as the default layer.
enum layers {
    _BL  = 0,
    _MBL = 2,
};

void keyboard_post_init_kb(void) {
    // Power the per-key LED rail and its boost converter.
    gpio_set_pin_output(LED_POWER_EN_PIN);
    gpio_write_pin_high(LED_POWER_EN_PIN);
    gpio_set_pin_output(HS_LED_BOOSTING_PIN);
    gpio_write_pin_high(HS_LED_BOOSTING_PIN);

    // Enable the USB power path (active low).
    gpio_set_pin_output(USB_POWER_EN_PIN);
    gpio_write_pin_low(USB_POWER_EN_PIN);

    // Win/Mac slider inputs.
    gpio_set_pin_input_high(SYSTEM_WIN_PIN);
    gpio_set_pin_input_high(SYSTEM_MAC_PIN);

    keyboard_post_init_user();
}

void housekeeping_task_kb(void) {
    // Follow the physical Win/Mac slider, persisting the base layer only when it
    // actually changes so the EEPROM is not written on every loop.
    bool    mac_selected = (gpio_read_pin(SYSTEM_WIN_PIN) != 0) && (gpio_read_pin(SYSTEM_MAC_PIN) == 0);
    uint8_t current_base = get_highest_layer(default_layer_state);

    if (mac_selected && current_base != _MBL) {
        set_single_persistent_default_layer(_MBL);
        layer_move(0);
    } else if (!mac_selected && current_base == _MBL) {
        set_single_persistent_default_layer(_BL);
        layer_move(0);
    }

    housekeeping_task_user();
}

#ifdef RGB_MATRIX_ENABLE
bool rgb_matrix_indicators_advanced_kb(uint8_t led_min, uint8_t led_max) {
    if (!rgb_matrix_indicators_advanced_user(led_min, led_max)) {
        return false;
    }

    if (host_keyboard_led_state().caps_lock) {
        RGB_MATRIX_INDICATOR_SET_COLOR(HS_RGB_INDEX_CAPS, 255, 255, 255);
    }

    // GU_TOGG toggles keymap_config.no_gui, which is the board's "Win lock".
    if (keymap_config.no_gui) {
        RGB_MATRIX_INDICATOR_SET_COLOR(HS_RGB_INDEX_WIN_LOCK, 255, 255, 255);
    }

    return true;
}
#endif
