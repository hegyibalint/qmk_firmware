// Copyright 2024 yangzheng20003 (@yangzheng20003)
// SPDX-License-Identifier: GPL-2.0-or-later

// Personal keymap: the ISO layout plus a toddler-proof "_KID" layer.
// On _KID only A-Z are live and every other key sends Backspace (the encoder
// rotation stays dead), so a child can bash the keyboard without minimizing
// windows, switching apps, etc.
//
// Toggle _KID on/off by holding F1 + F12 together for ~0.4s. Brief bashing
// taps won't trigger it.
//
// Note: KC_GRV (below Esc) and KC_NUBS (left of Z) are intentionally swapped
// from their physical ISO positions. macOS swaps these two keys on ISO boards,
// so the swap puts ` / ~ back below Esc and § / ± next to left Shift.

#include QMK_KEYBOARD_H
#include <lib/lib8tion/lib8tion.h> // sin8(), scale8() for the baby-blue wave

enum layers {
    _BL = 0,
    _FL,
    _MBL,
    _MFL,
    _FBL,
    _KID,
};

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [_BL] = LAYOUT_iso(
        KC_ESC,   KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,   KC_DEL,   KC_MUTE,
        KC_NUBS,  KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_BSPC,  KC_HOME,
        KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,            KC_PGUP,
        KC_CAPS,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,  KC_NUHS,  KC_ENT,   KC_PGDN,
        KC_LSFT,  KC_GRV,   KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,  KC_RSFT,  KC_UP,    KC_END,
        KC_LCTL,  KC_LCMD,  KC_LALT,                      KC_SPC,                                 KC_RALT,  MO(_FL),  KC_RCTL,  KC_LEFT,  KC_DOWN,  KC_RGHT),

    [_FL] = LAYOUT_iso(
        _______,  KC_MYCM,  KC_MAIL,  KC_WSCH,  KC_WHOM,  KC_MSEL,  KC_MPLY,  KC_MPRV,  KC_MNXT,  _______,  _______,  _______,  _______,  QK_RGB_MATRIX_MODE_NEXT,  _______,
        EE_CLR,   _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  QK_RGB_MATRIX_SPEED_DOWN, QK_RGB_MATRIX_SPEED_UP,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  KC_INS,   _______,  KC_PSCR,  _______,  _______,            _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  QK_RGB_MATRIX_TOGGLE,  _______,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,  _______,  KC_CALC,  _______,  _______,  _______,  KC_MUTE,  KC_VOLD,  KC_VOLU,  _______,  MO(_FBL), QK_RGB_MATRIX_VALUE_UP,  _______,
        _______,  GU_TOGG,  _______,                      _______,                                _______,  _______,  _______,  QK_RGB_MATRIX_SATURATION_UP,  QK_RGB_MATRIX_VALUE_DOWN,  QK_RGB_MATRIX_SATURATION_DOWN),

    [_MBL] = LAYOUT_iso(
        KC_ESC,   KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,   KC_DEL,   KC_MUTE,
        KC_NUBS,  KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_BSPC,  KC_HOME,
        KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,            KC_PGUP,
        KC_CAPS,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,  KC_NUHS,  KC_ENT,   KC_PGDN,
        KC_LSFT,  KC_GRV,   KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,  KC_RSFT,  KC_UP,    KC_END,
        KC_LCTL,  KC_LALT,  KC_LCMD,                      KC_SPC,                                 KC_RCMD,  MO(_MFL), KC_RCTL,  KC_LEFT,  KC_DOWN,  KC_RGHT),

    [_MFL] = LAYOUT_iso(
        _______,  KC_BRID,  KC_BRIU,  KC_MCTL,  _______,  _______,  _______,  KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,  KC_VOLU,  QK_RGB_MATRIX_MODE_NEXT,  _______,
        EE_CLR,   _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  QK_RGB_MATRIX_SPEED_DOWN, QK_RGB_MATRIX_SPEED_UP,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  KC_INS,   _______,  KC_PSCR,  _______,  _______,            _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  QK_RGB_MATRIX_TOGGLE,  _______,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,  _______,  KC_CALC,  _______,  _______,  _______,  KC_MUTE,  KC_VOLD,  KC_VOLU,  _______,  MO(_FBL), QK_RGB_MATRIX_VALUE_UP,  _______,
        _______,  _______,  _______,                      _______,                                _______,  _______,  _______,  QK_RGB_MATRIX_SATURATION_UP,  QK_RGB_MATRIX_VALUE_DOWN,  QK_RGB_MATRIX_SATURATION_DOWN),

    [_FBL] = LAYOUT_iso(
        QK_BOOT,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,            _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,                      _______,                                _______,  _______,  _______,  _______,  _______,  _______),

    // Toddler layer: only A-Z are live; every other key sends Backspace, so a
    // child can only type letters or delete. Encoder rotation stays dead.
    [_KID] = LAYOUT_iso(
        KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,
        KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,
        KC_BSPC,  KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_BSPC,  KC_BSPC,            KC_BSPC,
        KC_BSPC,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,
        KC_BSPC,  KC_BSPC,  KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,
        KC_BSPC,  KC_BSPC,  KC_BSPC,                      KC_BSPC,                                KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC,  KC_BSPC)

};

#ifdef ENCODER_MAP_ENABLE
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [_BL]  = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_FL]  = {ENCODER_CCW_CW(_______, _______)},
    [_MBL] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [_MFL] = {ENCODER_CCW_CW(_______, _______)},
    [_FBL] = {ENCODER_CCW_CW(_______, _______)},
    [_KID] = {ENCODER_CCW_CW(KC_NO,   KC_NO)},
};
#endif
// clang-format on

// Hold F1 + F12 for ~0.4s to toggle _KID.
enum combos { KID_TOGGLE };
const uint16_t PROGMEM kid_combo[] = {KC_F1, KC_F12, COMBO_END};
combo_t key_combos[] = {
    [KID_TOGGLE] = COMBO(kid_combo, TG(_KID)),
};

bool get_combo_must_hold(uint16_t index, combo_t *combo) {
    return true; // require a deliberate hold so bashing can't trigger it
}

// Sweep a baby-blue wave across the board while the toddler layer is active.
bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    if (IS_LAYER_ON(_KID)) {
        uint8_t phase = g_rgb_timer / 8; // animation speed
        for (uint8_t i = led_min; i < led_max; i++) {
            uint8_t wave = sin8(g_led_config.point[i].x - phase); // travels right
            uint8_t v    = 60 + scale8(wave, 195);                // keep a dim floor
            rgb_matrix_set_color(i, scale8(137, v), scale8(207, v), scale8(240, v)); // baby blue (#89CFF0)
        }
        return false; // we own the whole board; skip the caps/win-lock indicators
    }
    return true;
}
