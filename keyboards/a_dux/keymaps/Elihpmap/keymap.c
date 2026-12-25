// Copyright 2022 @filterpaper
// SPDX-License-Identifier: GPL-2.0+

#include QMK_KEYBOARD_H

// Seniply layout
// https://stevep99.github.io/seniply

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] =
{
	//notes: qwerty base layout supposed to be used with an ergo-L driver reading
	//trying to implement this https://ergol.org/claviers/compacts/#kbd_3x5 as a base to be modified to my liking afterward
	//RALT_T is equal to the "alt gr" key, not to a "alt" one, this could cause issues? in that case the righ side homerow mod should use LALT_T too
	//the homerow mod will be suffering from QMK mod tap limitations https://docs.qmk.fm/mod_tap#caveats, for example: it should not be possible to hold leftshift and rightshift together as a consequence (only rightshift would be detected)
    [0] = LAYOUT_split_3x5_2(
    KC_Q,         KC_W,        KC_E,         KC_R,    KC_T,             KC_Y,         KC_U,         KC_I,         KC_O,         KC_P,
    KC_A, LGUI_T(KC_S), LCTL_T(KC_D), LALT_T(KC_F),    KC_G,            KC_H, RALT_T(KC_J), RCTL_T(KC_K), RGUI_T(KC_L), KC_SEMICOLON,
    KC_Z,         KC_X,        KC_C,         KC_V,    KC_B,             KC_N,         KC_M,     KC_COMMA,       KC_DOT,      KC_SLASH,
                                   LSFT_T(KC_TAB), KC_BSPC,           KC_SPC, RALT_T(KC_ENT),
    )
};
